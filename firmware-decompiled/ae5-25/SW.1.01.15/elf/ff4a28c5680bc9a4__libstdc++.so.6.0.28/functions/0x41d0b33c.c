// 功能：析构 money_get 对象。
// 名称：~money_get
// 地址：0x41d0b33c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::money_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::~money_get() */

money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> * __thiscall
std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::~money_get
          (money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this)

{
  *(undefined ***)this = &PTR__money_get_41d66ccc;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
