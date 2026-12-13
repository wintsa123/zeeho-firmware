// 功能：调用 strlen 计算字符串长度。
// 名称：replace
// 地址：0x41ccd914
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::replace(__gnu_cxx::__normal_iterator<char*, std::string >,
   __gnu_cxx::__normal_iterator<char*, std::string >, char const*) */

void __thiscall std::string::replace(string *this,int param_2,int param_3,char *param_4)

{
  size_t sVar1;

  sVar1 = strlen(param_4);
  replace(this,param_2 - *(int *)this,param_3 - param_2,param_4,sVar1);
  return;
}
