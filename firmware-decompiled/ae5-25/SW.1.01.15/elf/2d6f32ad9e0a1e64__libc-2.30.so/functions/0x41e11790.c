// 功能：功能未能确认；可见对 __fortify_fail 的调用。
// 名称：__chk_fail
// 地址：0x41e11790
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __chk_fail(void)

{
                    /* WARNING: Subroutine does not return */
  __fortify_fail("buffer overflow detected");
}
