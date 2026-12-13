// 功能：功能未能确认；可见对 __android_log_print、CsrBtSdUtilReadRemoteNameStop 的调用。
// 名称：CsrBtSdUtilReadRemoteNameTimeout
// 地址：0x19272c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilReadRemoteNameTimeout(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"::ReadRemoteNameTimeout");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSdUtilReadRemoteNameStop(param_2);
  return;
}
