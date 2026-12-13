// 功能：析构 CodeGenerator 对象。
// 名称：~CodeGenerator
// 地址：0x36480
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGenerator::~CodeGenerator() */

CodeGenerator * __thiscall
google::protobuf::compiler::CodeGenerator::~CodeGenerator(CodeGenerator *this)

{
  ~CodeGenerator(this);
  operator_delete(this,4);
  return this;
}
