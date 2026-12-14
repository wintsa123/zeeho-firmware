// 功能：设备配对请求指示：读取远端设备名，输出配对 AT 文本，并通过 mBTSrv_ServiceCBK 上报配对请求，另起 0x20/0x1f 消息的超时重试定时。
// 名称：AT_INDICATE_DEVICE_PAIRING
// 地址：0x3e414
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_DEVICE_PAIRING(undefined4 *param_1,undefined4 param_2)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_50;
  undefined2 local_4c;
  undefined4 local_48;
  undefined2 local_44;
  char local_42 [4];
  undefined4 uStack_3e;
  undefined4 uStack_3a;
  undefined2 uStack_36;
  undefined2 local_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  __s = (char *)lib_gap_get_remote_device_name();
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3a = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_42[0] = '\0';
  local_42[1] = '\0';
  local_42[2] = '\0';
  local_42[3] = '\0';
  uStack_36 = (undefined2)uStack_28;
  local_34 = 0;
  uStack_32 = 0;
  uStack_2c = uStack_3a;
  if (__s == (char *)0x0) {
    builtin_strncpy(local_42,"unkn",4);
    uStack_3e = CONCAT13((char)((uint)uStack_30 >> 0x18),0x6e776f);
    uVar2 = bd_addr_to_str(param_1);
    AT_INDICATE(0x16,"%06d%c%s\r\n",param_2,0x7c,uVar2);
  }
  else {
    uStack_3e = uStack_30;
    sVar1 = strlen(__s);
    if (0x1d < sVar1) {
      sVar1 = 0x1e;
    }
    sVar1 = utf8_sanity_check(__s,sVar1 & 0xffff);
    memcpy(local_42,__s,sVar1);
    uVar2 = bd_addr_to_str(param_1);
    AT_INDICATE(0x16,"%06d%c%s%c%s\r\n",param_2,0x7c,uVar2,0x7c,__s);
  }
  local_48 = *param_1;
  local_44 = *(undefined2 *)(param_1 + 1);
  local_24 = lib_gap_get_remote_cod(param_1);
  local_4c = *(undefined2 *)(param_1 + 1);
  local_20 = 0;
  local_50 = *param_1;
  local_1c = param_2;
  if (mBTSrv_ServiceCBK == (code *)0x0) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_DEVICE_PAIRING");
  }
  else {
    bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_PAIRING_REQUEST");
    (*mBTSrv_ServiceCBK)(&local_50,0x10d,&local_48);
  }
  iVar3 = MessageInQueue(0x20);
  if (iVar3 == 0) {
    iVar3 = MessageInQueue(0x1f);
  }
  else {
    MessageSendLater(0x20,0,5000);
    iVar3 = MessageInQueue(0x1f);
  }
  if (iVar3 == 0) {
    return;
  }
  MessageSendLater(0x1f,0,10000);
  return;
}
