// 功能：string：插入元素。
// 名称：insert
// 地址：0x288804
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::insert(__gnu_cxx::__normal_iterator<char*, std::string >, unsigned int, char) */

void __thiscall std::string::insert(string *this,int param_2,uint param_3,char param_4)

{
  _M_replace_aux(this,param_2 - *(int *)this,0,param_3,param_4);
  return;
}
