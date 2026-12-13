// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：__aeabi_assert
// 地址：0x41d88d2c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __aeabi_assert(char *param_1,char *param_2,uint param_3)

{
                    /* WARNING: Subroutine does not return */
  __assert_fail(param_1,param_2,param_3,(char *)0x0);
}
