// 功能：将调用转交给 std::__cxx11::string::_M_assign。
// 名称：AllowPlugins
// 地址：0x36bd4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::AllowPlugins(std::__cxx11::string const&) */

void google::protobuf::compiler::CommandLineInterface::AllowPlugins(string *param_1)

{
  std::__cxx11::string::_M_assign(param_1 + 0x78);
  return;
}
