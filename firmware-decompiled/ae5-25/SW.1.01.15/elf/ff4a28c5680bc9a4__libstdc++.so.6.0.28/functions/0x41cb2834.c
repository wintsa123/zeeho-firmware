// 功能：实现 _M_compare：检查条件或比较数据并返回判断结果；调用 __wcscoll_l，返回处理结果。
// 名称：_M_compare
// 地址：0x41cb2834
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<wchar_t>::_M_compare(wchar_t const*, wchar_t const*) const */

uint __thiscall
std::__cxx11::collate<wchar_t>::_M_compare(collate<wchar_t> *this,wchar_t *param_1,wchar_t *param_2)

{
  int iVar1;

  iVar1 = __wcscoll_l(param_1,param_2,*(undefined4 *)(this + 8));
  return (uint)(iVar1 != 0) | iVar1 >> 0x1e;
}
