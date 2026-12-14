// 功能：实现 ClassName[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::compiler::java::ClassName_abi_cxx11_、ToJavaName，读写参数对象字段，返回处理结果。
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
