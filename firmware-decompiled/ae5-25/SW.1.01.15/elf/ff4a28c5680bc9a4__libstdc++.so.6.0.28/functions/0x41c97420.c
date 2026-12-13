// 功能：通过过程链接表转发对 std::__throw_ios_failure 的调用。
// 名称：__throw_ios_failure
// 地址：0x41c97420
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_ios_failure(char *param_1)

{
                    /* WARNING: Subroutine does not return */
  __throw_ios_failure(param_1);
}
