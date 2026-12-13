// 功能：析构 time_get_byname 对象。
// 名称：~time_get_byname
// 地址：0x41cd9f88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get_byname<wchar_t, std::istreambuf_iterator<wchar_t,
   std::char_traits<wchar_t> > >::~time_get_byname() */

time_get_byname<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> * __thiscall
std::__cxx11::time_get_byname<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
~time_get_byname(time_get_byname<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                 *this)

{
  *(undefined ***)this = &PTR__time_get_41d656a4;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
