// 功能：解析 SDP UUID 命令（34 字符）：把 32 位十六进制 UUID 转字节并与 Android Auto/iAP2/SPP 已知 128 位 UUID 比较，按首个参数 1/0 调用 RFCOMM 回调注册或注销该 UUID。
// 名称：FUN_0003ab1c
// 地址：0x3ab1c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ab1c(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  short local_5e;
  char *local_5c;
  undefined8 local_58;
  int *local_50;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int iStack_34;
  int iStack_30;

  iStack_34 = param_1 >> 0x16;
  iStack_30 = param_1;
  if (param_2 != 0x22) {
    bw_debug(0,"cmdSdpUuid:len %d",param_2);
    return 0x52;
  }
  iVar1 = str2hex(&local_48,param_1,0x20);
  if (iVar1 == 0) {
    bw_debug(0,"cmdSdpUuid:str2hex error");
    return 0x52;
  }
  cmdGetSubParameter(1,param_1,0x22,&local_5c,&local_5e);
  if (local_5e != 1) {
    bw_debug(0,"cmdSdpUuid:spLen %d");
    return 0x52;
  }
  cVar2 = *local_5c;
  local_50 = &local_48;
  if (cVar2 != '1') goto LAB_0003ab7c;
  if ((((local_48 == 0x7ae14d) && (local_44 == -0x19ee34ae)) && (local_40 == 0x8f4bd)) &&
     (local_3c == 0x669a0c20)) {
    local_58 = 0x1000000000;
    bw_debug(0,"cmdSdpUuid:reg ANDROID_AUTO_UUID128");
    if ((mBTRfcommCbk != (int *)0x0) && (*mBTRfcommCbk != 0)) goto LAB_0003abfa;
    bw_debug("[IF]\t","%s CB: is NULL","cmdSdpUuid");
  }
  else if (((local_48 == 0) && (local_44 == -0x21053522)) &&
          ((local_40 == -0x50213522 && (local_3c == -0x353522)))) {
    local_58 = 0x1000000000;
    bw_debug(0,"cmdSdpUuid:reg iOS_ACCESSORY_iAP2_UUID128");
    if ((mBTRfcommCbk != (int *)0x0) && (*mBTRfcommCbk != 0)) goto LAB_0003abfa;
    bw_debug("[IF]\t","%s CB: is NULL","cmdSdpUuid");
  }
  else if (((local_48 == 0x1110000) && (local_44 == 0x100000)) &&
          ((local_40 == -0x7fffff80 && (local_3c == -0x4cb64a1)))) {
    local_58 = 0x1000000000;
    bw_debug(0,"cmdSdpUuid:reg SERIAL_PORT_SPP_UUID128");
    if ((mBTRfcommCbk == (int *)0x0) || (*mBTRfcommCbk == 0)) {
      bw_debug("[IF]\t","%s CB: is NULL","cmdSdpUuid");
    }
    else {
LAB_0003abfa:
      bw_debug("[IF]\t","CB: %s->%s:%s","mBTRfcommCbk","hRfcommCbk","EVENT_RFCOMM_REGISTER_UUID");
      (*(code *)*mBTRfcommCbk)(0,0,&local_58);
    }
  }
  else {
    local_58 = 0x1000000000;
    bw_debug(0,"cmdSdpUuid:reg unknown");
    if ((mBTRfcommCbk != (int *)0x0) && (*mBTRfcommCbk != 0)) goto LAB_0003abfa;
    bw_debug("[IF]\t","%s CB: is NULL","cmdSdpUuid");
  }
  cVar2 = *local_5c;
LAB_0003ab7c:
  if (cVar2 == '0') {
    if ((((local_48 == 0x7ae14d) && (local_44 == -0x19ee34ae)) && (local_40 == 0x8f4bd)) &&
       (local_3c == 0x669a0c20)) {
      local_58 = 0x1000000000;
      local_50 = &local_48;
      bw_debug(0,"cmdSdpUuid:unreg ANDROID_AUTO_UUID128");
      if ((mBTRfcommCbk == (int *)0x0) || (*mBTRfcommCbk == 0)) {
        bw_debug("[IF]\t","%s CB: is NULL","cmdSdpUuid");
        return 0x50;
      }
    }
    else if (((local_48 == 0) && (local_44 == -0x21053522)) &&
            ((local_40 == -0x50213522 && (local_3c == -0x353522)))) {
      local_58 = 0x1000000000;
      local_50 = &local_48;
      bw_debug(0,"cmdSdpUuid:unreg iOS_ACCESSORY_iAP2_UUID128");
      if ((mBTRfcommCbk == (int *)0x0) || (*mBTRfcommCbk == 0)) {
        bw_debug("[IF]\t","%s CB: is NULL","cmdSdpUuid");
        return 0x50;
      }
    }
    else if (((local_48 == 0x1110000) && (local_44 == 0x100000)) &&
            ((local_40 == -0x7fffff80 && (local_3c == -0x4cb64a1)))) {
      local_58 = 0x1000000000;
      local_50 = &local_48;
      bw_debug(0,"cmdSdpUuid:unreg SERIAL_PORT_SPP_UUID128");
      if ((mBTRfcommCbk == (int *)0x0) || (*mBTRfcommCbk == 0)) {
        bw_debug("[IF]\t","%s CB: is NULL","cmdSdpUuid");
        return 0x50;
      }
    }
    else {
      local_58 = 0x1000000000;
      local_50 = &local_48;
      bw_debug(0,"cmdSdpUuid:unreg unknown");
      if ((mBTRfcommCbk == (int *)0x0) || (*mBTRfcommCbk == 0)) {
        bw_debug("[IF]\t","%s CB: is NULL","cmdSdpUuid");
        return 0x50;
      }
    }
    bw_debug("[IF]\t","CB: %s->%s:%s","mBTRfcommCbk","hRfcommCbk","EVENT_RFCOMM_UNREGISTER_UUID");
    (*(code *)*mBTRfcommCbk)(0,1,&local_58);
  }
  return 0x50;
}
