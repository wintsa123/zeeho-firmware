// 功能：通过过程链接表转发对 std::__throw_logic_error 的调用。
// 名称：__throw_logic_error
// 地址：0x15b84
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_logic_error(char *param_1)

{
                    /* WARNING: Subroutine does not return */
  __throw_logic_error(param_1);
}
