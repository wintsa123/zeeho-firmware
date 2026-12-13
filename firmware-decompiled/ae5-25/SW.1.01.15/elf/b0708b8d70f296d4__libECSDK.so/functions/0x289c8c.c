// 功能：构造 runtime_error 对象。
// 名称：runtime_error
// 地址：0x289c8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::runtime_error::runtime_error(char const*) */

runtime_error * __thiscall std::runtime_error::runtime_error(runtime_error *this,char *param_1)

{
  allocator aaStack_14 [8];

  *(undefined ***)this = &PTR__runtime_error_00328c40;
  std::string::string((string *)(this + 4),param_1,aaStack_14);
  return this;
}
