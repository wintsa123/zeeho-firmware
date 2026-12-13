// 功能：通过过程链接表转发对 __stack_chk_fail 的调用。
// 名称：__stack_chk_fail
// 地址：0x15de4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void __stack_chk_fail(void)

{
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
