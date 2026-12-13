// 功能：析构 FileGenerator 对象。
// 名称：~FileGenerator
// 地址：0x57db8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::FileGenerator::~FileGenerator() */

FileGenerator * __thiscall
google::protobuf::compiler::java::FileGenerator::~FileGenerator(FileGenerator *this)

{
  if (*(FileGenerator **)(this + 0x1c) != this + 0x24) {
    operator_delete(*(FileGenerator **)(this + 0x1c));
  }
  if (*(FileGenerator **)(this + 4) != this + 0xc) {
    operator_delete(*(FileGenerator **)(this + 4));
  }
  return this;
}
