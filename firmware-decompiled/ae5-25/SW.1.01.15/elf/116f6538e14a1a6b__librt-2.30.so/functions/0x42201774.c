// 功能：通过过程链接表转发对 __fortify_fail 的调用。
// 名称：__fortify_fail
// 地址：0x42201774
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void __fortify_fail(void)

{
                    /* WARNING: Subroutine does not return */
  __fortify_fail();
}
