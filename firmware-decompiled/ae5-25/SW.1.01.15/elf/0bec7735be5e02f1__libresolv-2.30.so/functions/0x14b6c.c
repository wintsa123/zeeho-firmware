// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_00014b6c
// 地址：0x14b6c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00014b6c(void)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail("n < statp->nscount","res_send.c",0x252,"get_nsaddr");
}
