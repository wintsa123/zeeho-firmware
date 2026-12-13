// 功能：通过过程链接表转发对 std::__cxx11::string::assign 的调用。
// 名称：assign
// 地址：0x16f88
// 组件：networkmanager
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::assign(char *param_1,uint param_2)

{
  assign(param_1,param_2);
  return;
}
