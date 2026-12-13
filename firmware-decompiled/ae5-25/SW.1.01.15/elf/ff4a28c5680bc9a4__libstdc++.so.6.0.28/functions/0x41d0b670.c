// 功能：析构 __timepunct 对象。
// 名称：~__timepunct
// 地址：0x41d0b670
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<wchar_t>::~__timepunct() */

__timepunct<wchar_t> * __thiscall
std::__timepunct<wchar_t>::~__timepunct(__timepunct<wchar_t> *this)

{
  void *pvVar1;
  void *pvVar2;

  pvVar2 = *(void **)(this + 0x10);
  *(undefined ***)this = &PTR____timepunct_41d66b78;
  pvVar1 = (void *)locale::facet::_S_get_c_name();
  if (pvVar2 != pvVar1 && pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 4))();
  }
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 0xc));
  locale::facet::~facet((facet *)this);
  return this;
}
