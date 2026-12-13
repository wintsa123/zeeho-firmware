// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_00017524
// 地址：0x17524
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00017524(void)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail("len <= *buflen","ns_print.c",0x2dd,"addlen");
}
