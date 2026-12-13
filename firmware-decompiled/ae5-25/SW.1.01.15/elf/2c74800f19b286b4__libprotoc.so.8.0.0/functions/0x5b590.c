// 功能：构造 MessageGenerator 对象。
// 名称：MessageGenerator
// 地址：0x5b590
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::MessageGenerator(google::protobuf::Descriptor
   const*) */

MessageGenerator * __thiscall
google::protobuf::compiler::java::MessageGenerator::MessageGenerator
          (MessageGenerator *this,Descriptor *param_1)

{
  *(Descriptor **)this = param_1;
  FieldGeneratorMap::FieldGeneratorMap((FieldGeneratorMap *)(this + 4),param_1);
  return this;
}
