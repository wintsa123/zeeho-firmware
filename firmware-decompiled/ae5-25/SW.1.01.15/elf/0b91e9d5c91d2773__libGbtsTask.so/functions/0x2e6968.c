// 功能：实现 hogh_connect：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、addr_to_str、CsrBtHoghRemoveDeviceReqSend，使用字符串 "hogh not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hogh_connect
// 地址：0x2e6968
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hogh_connect(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_38;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (g_blehid_appInst == 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
      uVar2 = 0;
    }
    else {
      __android_log_print(4,&DAT_002fd634,"hogh not start");
      uVar2 = 0;
    }
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s","hogh_connect");
    }
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    addr_to_str(&local_2c,param_1);
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"hogh addr:%s",&local_2c);
    }
    local_38 = local_38 & 0xffffff00;
    uVar2 = *param_1;
    uVar3 = param_1[1];
    if (*(int *)(g_blehid_appInst + 0x30) != 0) {
      CsrBtHoghRemoveDeviceReqSend(*(undefined1 *)(*(int *)(g_blehid_appInst + 0x30) + 8));
    }
    CsrBtHoghAddDeviceReqSend(local_38,uVar2,uVar3,0,0x40);
    uVar2 = 1;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
