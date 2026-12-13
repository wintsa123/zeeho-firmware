// 功能：析构 ExtensionGenerator 对象。
// 名称：~ExtensionGenerator
// 地址：0x42878
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::ExtensionGenerator::~ExtensionGenerator() */

ExtensionGenerator * __thiscall
google::protobuf::compiler::cpp::ExtensionGenerator::~ExtensionGenerator(ExtensionGenerator *this)

{
  if (*(ExtensionGenerator **)(this + 0x1c) != this + 0x24) {
    operator_delete(*(ExtensionGenerator **)(this + 0x1c));
  }
  if (*(ExtensionGenerator **)(this + 4) != this + 0xc) {
    operator_delete(*(ExtensionGenerator **)(this + 4));
  }
  return this;
}
