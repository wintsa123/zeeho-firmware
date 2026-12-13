// 功能：调用 operator_new 分配对象存储空间。
// 名称：OpenForInsert
// 地址：0x37730
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::OpenForInsert(std::__cxx11::string
   const&, std::__cxx11::string const&) */

MemoryOutputStream * __thiscall
google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::OpenForInsert
          (GeneratorContextImpl *this,string *param_1,string *param_2)

{
  MemoryOutputStream *this_00;

  this_00 = operator_new(0x54);
  MemoryOutputStream::MemoryOutputStream(this_00,this,param_1,param_2);
  return this_00;
}
