// 功能：构造 string 对象。
// 名称：string
// 地址：0x41ccd6f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41ccd706 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::string::string(char const*, unsigned int, std::allocator<char> const&) */

string * __thiscall std::string::string(string *this,char *param_1,uint param_2,allocator *param_3)

{
  char *pcVar1;

  pcVar1 = _S_construct<char_const*>(this,param_1 + param_2,param_3,0);
  *(char **)this = pcVar1;
  return this;
}
