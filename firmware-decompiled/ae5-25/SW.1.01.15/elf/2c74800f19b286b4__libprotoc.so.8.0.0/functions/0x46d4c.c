// 功能：析构 CppGenerator 对象。
// 名称：~CppGenerator
// 地址：0x46d4c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::CppGenerator::~CppGenerator() */

CppGenerator * __thiscall
google::protobuf::compiler::cpp::CppGenerator::~CppGenerator(CppGenerator *this)

{
  *(undefined ***)this = &PTR__CppGenerator_000a08e4;
  CodeGenerator::~CodeGenerator((CodeGenerator *)this);
  return this;
}
