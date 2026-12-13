// 功能：将调用转交给 replace。
// 名称：replace
// 地址：0x41ccd870
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::replace(unsigned int, unsigned int, std::string const&) */

void __thiscall std::string::replace(string *this,uint param_1,uint param_2,string *param_3)

{
  replace(this,param_1,param_2,*(char **)param_3,*(uint *)(*(char **)param_3 + -0xc));
  return;
}
