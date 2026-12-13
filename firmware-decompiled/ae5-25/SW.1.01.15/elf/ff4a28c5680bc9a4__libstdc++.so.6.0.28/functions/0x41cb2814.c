// 功能：将调用转交给 __strxfrm_l。
// 名称：_M_transform
// 地址：0x41cb2814
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<char>::_M_transform(char*, char const*, unsigned int) const */

void __thiscall
std::__cxx11::collate<char>::_M_transform
          (collate<char> *this,char *param_1,char *param_2,uint param_3)

{
  __strxfrm_l(param_1,param_2,param_3,*(undefined4 *)(this + 8));
  return;
}
