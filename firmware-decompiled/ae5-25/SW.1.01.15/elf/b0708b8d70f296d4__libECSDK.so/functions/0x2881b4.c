// 功能：构造 string 对象。
// 名称：string
// 地址：0x2881b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::string(std::allocator<char> const&) */

string * __thiscall std::string::string(string *this,allocator *param_1)

{
  undefined4 uVar1;

  uVar1 = _S_construct(0,'\0',param_1);
  *(undefined4 *)this = uVar1;
  return this;
}
