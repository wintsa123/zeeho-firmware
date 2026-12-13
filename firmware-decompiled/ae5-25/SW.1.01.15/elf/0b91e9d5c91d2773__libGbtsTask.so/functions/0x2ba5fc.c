// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：aosp_handle_pipe
// 地址：0x2ba5fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void aosp_handle_pipe(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(6,&DAT_002fd634,"socket broken\n");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
