// 功能：功能未能确认；可见对 __strcoll_l 的调用。
// 名称：_M_compare
// 地址：0x41cb27ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<char>::_M_compare(char const*, char const*) const */

uint __thiscall
std::__cxx11::collate<char>::_M_compare(collate<char> *this,char *param_1,char *param_2)

{
  int iVar1;

  iVar1 = __strcoll_l(param_1,param_2,*(undefined4 *)(this + 8));
  return (uint)(iVar1 != 0) | iVar1 >> 0x1e;
}
