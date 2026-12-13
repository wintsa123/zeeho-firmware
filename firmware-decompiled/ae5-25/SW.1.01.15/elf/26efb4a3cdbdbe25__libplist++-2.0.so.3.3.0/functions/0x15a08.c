// 功能：通过过程链接表转发对 __cxa_end_cleanup 的调用。
// 名称：__cxa_end_cleanup
// 地址：0x15a08
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void __cxa_end_cleanup(void)

{
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
