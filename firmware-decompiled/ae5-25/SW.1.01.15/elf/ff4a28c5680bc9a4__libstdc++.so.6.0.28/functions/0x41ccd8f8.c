// 功能：将调用转交给 replace。
// 名称：replace
// 地址：0x41ccd8f8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::replace(__gnu_cxx::__normal_iterator<char*, std::string >,
   __gnu_cxx::__normal_iterator<char*, std::string >, std::string const&) */

void __thiscall std::string::replace(string *this,int param_2,int param_3,undefined4 *param_4)

{
  replace(this,param_2 - *(int *)this,param_3 - param_2,(char *)*param_4,
          *(uint *)((char *)*param_4 + -0xc));
  return;
}
