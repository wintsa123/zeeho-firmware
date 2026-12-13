// 功能：析构 num_put 对象。
// 名称：~num_put
// 地址：0x23d068
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char> > >::~num_put() */

num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> * __thiscall
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::~num_put
          (num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__num_put_003262c8;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
