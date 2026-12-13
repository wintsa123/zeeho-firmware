// 功能：析构 money_get 对象。
// 名称：~money_get
// 地址：0x248180
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::money_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::~money_get() */

money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> * __thiscall
std::__cxx11::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
~money_get(money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this)

{
  *(undefined ***)this = &PTR__money_get_003268ac;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
