// 功能：析构 FieldGenerator 对象。
// 名称：~FieldGenerator
// 地址：0x44b5c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::FieldGenerator::~FieldGenerator() */

FieldGenerator * __thiscall
google::protobuf::compiler::cpp::FieldGenerator::~FieldGenerator(FieldGenerator *this)

{
  ~FieldGenerator(this);
  operator_delete(this,4);
  return this;
}
