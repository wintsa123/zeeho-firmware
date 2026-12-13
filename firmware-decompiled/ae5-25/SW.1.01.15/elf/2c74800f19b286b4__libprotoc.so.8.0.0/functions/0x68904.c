// 功能：构造 Generator 对象。
// 名称：Generator
// 地址：0x68904
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::Generator() */

Generator * __thiscall google::protobuf::compiler::python::Generator::Generator(Generator *this)

{
  *(undefined ***)this = &PTR__Generator_000a0ecc;
  google::protobuf::internal::Mutex::Mutex((Mutex *)(this + 4));
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  this[0x14] = (Generator)0x0;
  *(Generator **)(this + 0xc) = this + 0x14;
  return this;
}
