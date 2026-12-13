// 功能：析构 time_put_byname 对象。
// 名称：~time_put_byname
// 地址：0x271208
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::time_put_byname<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::~time_put_byname() */

time_put_byname<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> * __thiscall
std::time_put_byname<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
~time_put_byname(time_put_byname<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                 *this)

{
  *(undefined ***)this = &PTR__time_put_00328114;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
