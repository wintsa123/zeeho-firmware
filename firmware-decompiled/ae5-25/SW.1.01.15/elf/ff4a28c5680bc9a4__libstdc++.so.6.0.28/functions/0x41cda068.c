// 功能：析构 messages 对象。
// 名称：~messages
// 地址：0x41cda068
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<wchar_t>::~messages() */

messages<wchar_t> * __thiscall std::__cxx11::messages<wchar_t>::~messages(messages<wchar_t> *this)

{
  void *pvVar1;
  void *pvVar2;

  pvVar2 = *(void **)(this + 0xc);
  *(undefined ***)this = &PTR__messages_41d655f0;
  pvVar1 = (void *)locale::facet::_S_get_c_name();
  if (pvVar2 != pvVar1 && pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  locale::facet::~facet((facet *)this);
  return this;
}
