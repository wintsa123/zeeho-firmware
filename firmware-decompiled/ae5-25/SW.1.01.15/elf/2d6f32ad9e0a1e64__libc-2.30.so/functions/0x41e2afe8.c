// 功能：功能未能确认；可见对 __assert_fail、__close_nocancel 的调用。
// 名称：FUN_41e2afe8
// 地址：0x41e2afe8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2afe8(void)

{
  if (DAT_41e6181c < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("file_fd >= 0","../login/utmp_file.c",0x1d9,"endutent_file");
  }
  __close_nocancel();
  DAT_41e6181c = 0xffffffff;
  return;
}
