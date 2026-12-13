// 功能：将调用转交给 __wcsxfrm_l。
// 名称：_M_transform
// 地址：0x41cb285c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<wchar_t>::_M_transform(wchar_t*, wchar_t const*, unsigned int) const */

void __thiscall
std::__cxx11::collate<wchar_t>::_M_transform
          (collate<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,uint param_3)

{
  __wcsxfrm_l(param_1,param_2,param_3,*(undefined4 *)(this + 8));
  return;
}
