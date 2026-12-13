// 功能：析构 Generator 对象。
// 名称：~Generator
// 地址：0x688f0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::~Generator() */

Generator * __thiscall google::protobuf::compiler::python::Generator::~Generator(Generator *this)

{
  ~Generator(this);
  operator_delete(this,0x28);
  return this;
}
