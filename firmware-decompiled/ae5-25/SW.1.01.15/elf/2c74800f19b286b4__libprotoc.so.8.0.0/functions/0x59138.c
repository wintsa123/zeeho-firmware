// 功能：析构 JavaGenerator 对象。
// 名称：~JavaGenerator
// 地址：0x59138
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::JavaGenerator::~JavaGenerator() */

JavaGenerator * __thiscall
google::protobuf::compiler::java::JavaGenerator::~JavaGenerator(JavaGenerator *this)

{
  *(undefined ***)this = &PTR__JavaGenerator_000a0c54;
  CodeGenerator::~CodeGenerator((CodeGenerator *)this);
  return this;
}
