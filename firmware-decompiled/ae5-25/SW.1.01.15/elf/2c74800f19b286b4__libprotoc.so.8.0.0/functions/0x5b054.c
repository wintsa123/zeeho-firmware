// 功能：功能未能确认；可见对 ToJavaName 的调用。
// 名称：ClassName[abi:cxx11]
// 地址：0x5b054
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ClassName[abi:cxx11](google::protobuf::ServiceDescriptor
   const*) */

java * __thiscall
google::protobuf::compiler::java::ClassName_abi_cxx11_(java *this,ServiceDescriptor *param_1)

{
  ToJavaName(this,*(string **)(param_1 + 4),*(FileDescriptor **)(param_1 + 8));
  return this;
}
