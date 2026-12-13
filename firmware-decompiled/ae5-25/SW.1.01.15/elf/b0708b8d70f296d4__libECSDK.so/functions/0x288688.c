// 功能：string：移除指定元素。
// 名称：erase
// 地址：0x288688
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::erase(__gnu_cxx::__normal_iterator<char*, std::string >) */

int __thiscall std::string::erase(string *this,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  _M_mutate(this,param_2 - iVar2,1,0);
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  return iVar1 + (param_2 - iVar2);
}
