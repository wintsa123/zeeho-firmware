// 功能：析构 GeneratorInfo 对象。
// 名称：~GeneratorInfo
// 地址：0x3b3f4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::GeneratorInfo::~GeneratorInfo() */

GeneratorInfo * __thiscall
google::protobuf::compiler::CommandLineInterface::GeneratorInfo::~GeneratorInfo(GeneratorInfo *this)

{
  if (*(GeneratorInfo **)(this + 0x34) != this + 0x3c) {
    operator_delete(*(GeneratorInfo **)(this + 0x34));
  }
  if (*(GeneratorInfo **)(this + 0x18) != this + 0x20) {
    operator_delete(*(GeneratorInfo **)(this + 0x18));
  }
  if (*(GeneratorInfo **)this != this + 8) {
    operator_delete(*(GeneratorInfo **)this);
  }
  return this;
}
