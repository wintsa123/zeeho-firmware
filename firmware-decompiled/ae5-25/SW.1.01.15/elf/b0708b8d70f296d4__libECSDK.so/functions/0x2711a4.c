// 功能：析构 num_put 对象。
// 名称：~num_put
// 地址：0x2711a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::num_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> > >::~num_put()
    */

num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> * __thiscall
std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::~num_put
          (num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this)

{
  *(undefined ***)this = &PTR__num_put_00327f50;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
