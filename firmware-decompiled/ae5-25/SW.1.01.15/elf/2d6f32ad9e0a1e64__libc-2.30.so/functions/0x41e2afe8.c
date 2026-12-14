// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、__close_nocancel，使用字符串 "file_fd >= 0"，并访问全局量 DAT_41e6181c，根据条件分支处理。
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
