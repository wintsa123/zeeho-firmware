// 功能：构造 ServiceGenerator 对象。
// 名称：ServiceGenerator
// 地址：0x63a60
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ServiceGenerator::ServiceGenerator(google::protobuf::ServiceDescriptor
   const*) */

void __thiscall
google::protobuf::compiler::java::ServiceGenerator::ServiceGenerator
          (ServiceGenerator *this,ServiceDescriptor *param_1)

{
  *(ServiceDescriptor **)this = param_1;
  return;
}
