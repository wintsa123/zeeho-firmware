// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：getpagesize
// 地址：0x41e03f08
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpagesize(void)

{
  if (_dl_starting_up == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("GLRO(dl_pagesize) != 0","../sysdeps/unix/sysv/linux/getpagesize.c",0x1c,
                  "__getpagesize");
  }
  return _dl_starting_up;
}
