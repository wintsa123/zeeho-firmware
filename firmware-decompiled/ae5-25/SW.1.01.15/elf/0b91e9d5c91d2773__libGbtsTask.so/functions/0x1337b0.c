// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：gap_is_pair_pending
// 地址：0x1337b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_is_pair_pending(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"gocgap","%s","gap_is_pair_pending");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(*(char *)(gapAppInstData + 0x11a) != '\0');
  }
  return;
}
