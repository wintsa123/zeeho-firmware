// 功能：功能未能确认；可见对 __android_log_print、CsrSbcClose 的调用。
// 名称：CsrSbcCloseDelay
// 地址：0x11c208
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSbcCloseDelay(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrSbcCloseDelay");
  }
  CsrSbcClose(*param_2 + 8);
  CsrPmemFree(*param_2);
  *param_2 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
