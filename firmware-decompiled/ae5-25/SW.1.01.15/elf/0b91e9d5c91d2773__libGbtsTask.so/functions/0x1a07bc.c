// 功能：功能未能确认；可见对 __android_log_print、returnAclConnectionElement 的调用。
// 名称：CsrBtCmReadRemoteNameSetup
// 地址：0x1a07bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReadRemoteNameSetup(int param_1)

{
  int iVar1;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined2 local_2a;
  int local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;

  local_24 = *(undefined4 *)(param_1 + 0xe8);
  uStack_20 = *(undefined4 *)(param_1 + 0xec);
  local_2a = 0;
  local_1c = __stack_chk_guard;
  local_2c = 0;
  local_2b = 0;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"BtCmReadRemoteNameSetup");
  }
  returnAclConnectionElement(param_1,local_24,uStack_20,&local_28);
  if (local_28 == 0) {
    *(undefined1 *)(param_1 + 0x14c) = 1;
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateInquiryPageEvents,0x800,0,0,0);
  }
  iVar1 = isCacheParamsKnown(param_1,local_24,uStack_20,&local_2a,&local_2c,&local_2b);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0xe1) = 1;
    dm_hci_remote_name_request(&local_24,0);
  }
  else {
    CsrBtCmDmWriteCacheParamsDirect(param_1,local_24,uStack_20,local_2a,local_2c,local_2b,5,1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
