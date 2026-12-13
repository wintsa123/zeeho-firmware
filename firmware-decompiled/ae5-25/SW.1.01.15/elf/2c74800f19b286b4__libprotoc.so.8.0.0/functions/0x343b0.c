// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x343b0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
std::
vector<google::protobuf::compiler::CommandLineInterface::OutputDirective,std::allocator<google::protobuf::compiler::CommandLineInterface::OutputDirective>>
::push_back(vector<google::protobuf::compiler::CommandLineInterface::OutputDirective,std::allocator<google::protobuf::compiler::CommandLineInterface::OutputDirective>>
            *this,OutputDirective *param_1)

{
  push_back(this,param_1);
  return;
}
