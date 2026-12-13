// 功能：通过过程链接表转发对 std::__throw_bad_alloc 的调用。
// 名称：__throw_bad_alloc
// 地址：0x41c97850
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_bad_alloc(void)

{
                    /* WARNING: Subroutine does not return */
  __throw_bad_alloc();
}
