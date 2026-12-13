// 功能：析构 MessageGenerator 对象。
// 名称：~MessageGenerator
// 地址：0x5b5a0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::~MessageGenerator() */

MessageGenerator * __thiscall
google::protobuf::compiler::java::MessageGenerator::~MessageGenerator(MessageGenerator *this)

{
  FieldGeneratorMap::~FieldGeneratorMap((FieldGeneratorMap *)(this + 4));
  return this;
}
