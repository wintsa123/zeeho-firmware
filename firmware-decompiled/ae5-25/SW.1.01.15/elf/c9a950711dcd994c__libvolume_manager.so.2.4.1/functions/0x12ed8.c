// 功能：通过过程链接表转发对 std::__throw_logic_error 的调用。
// 名称：__throw_logic_error
// 地址：0x12ed8
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_logic_error(char *param_1)

{
  __throw_logic_error(param_1);
  return;
}
