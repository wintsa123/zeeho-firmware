// 功能：析构 time_put_byname 对象。
// 名称：~time_put_byname
// 地址：0x23d0cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::time_put_byname<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::~time_put_byname() */

time_put_byname<char,std::ostreambuf_iterator<char,std::char_traits<char>>> * __thiscall
std::time_put_byname<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::~time_put_byname
          (time_put_byname<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__time_put_0032648c;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
