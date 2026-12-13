// 功能：构造 string 对象。
// 名称：string
// 地址：0x289868
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00289882 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::string::string(std::initializer_list<char>, std::allocator<char> const&) */

string * __thiscall std::string::string(string *this,int param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;

  pcVar1 = _S_construct<char_const*>(this,param_2 + param_3,param_4,0);
  *(char **)this = pcVar1;
  return this;
}
