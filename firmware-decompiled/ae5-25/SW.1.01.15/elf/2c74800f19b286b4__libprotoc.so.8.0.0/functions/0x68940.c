// 功能：实现 GeneratingDescriptorProto：处理相关业务逻辑；调用 google::protobuf::compiler::python::Generator::GeneratingDescriptorProto、std::__cxx11::string::compare，返回处理结果。
// 名称：GeneratingDescriptorProto
// 地址：0x68940
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::GeneratingDescriptorProto() const */

bool __thiscall
google::protobuf::compiler::python::Generator::GeneratingDescriptorProto(Generator *this)

{
  int iVar1;

  iVar1 = std::__cxx11::string::compare((char *)**(undefined4 **)(this + 8));
  return iVar1 == 0;
}
