// 功能：析构 StringFieldGenerator 对象。
// 名称：~StringFieldGenerator
// 地址：0x522ec
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::StringFieldGenerator::~StringFieldGenerator() */

StringFieldGenerator * __thiscall
google::protobuf::compiler::cpp::StringFieldGenerator::~StringFieldGenerator
          (StringFieldGenerator *this)

{
  ~StringFieldGenerator(this);
  operator_delete(this,0x20);
  return this;
}
