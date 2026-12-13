// 功能：构造 string 对象。
// 名称：string
// 地址：0x41ccd9b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41ccd9ce */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::string::string(char const*, std::allocator<char> const&) */

string * __thiscall std::string::string(string *this,char *param_1,allocator *param_2)

{
  string *psVar1;
  char *pcVar2;

  if (param_1 == (char *)0x0) {
    pcVar2 = (char *)0xffffffff;
    psVar1 = this;
  }
  else {
    psVar1 = (string *)strlen(param_1);
    pcVar2 = param_1 + (int)psVar1;
  }
  pcVar2 = _S_construct<char_const*>(psVar1,pcVar2,param_2,0);
  *(char **)this = pcVar2;
  return this;
}
