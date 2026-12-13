// 功能：调用 operator_new 分配对象存储空间。
// 名称：Open
// 地址：0x37658
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::Open(std::__cxx11::string
   const&) */

MemoryOutputStream * __thiscall
google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::Open
          (GeneratorContextImpl *this,string *param_1)

{
  MemoryOutputStream *this_00;

  this_00 = operator_new(0x54);
  MemoryOutputStream::MemoryOutputStream(this_00,this,param_1);
  return this_00;
}
