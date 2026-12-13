// 功能：析构 money_put 对象。
// 名称：~money_put
// 地址：0x2480d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::money_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::~money_put() */

money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> * __thiscall
std::__cxx11::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
~money_put(money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this)

{
  *(undefined ***)this = &PTR__money_put_003268c4;
  locale::facet::~facet((facet *)this);
  return this;
}
