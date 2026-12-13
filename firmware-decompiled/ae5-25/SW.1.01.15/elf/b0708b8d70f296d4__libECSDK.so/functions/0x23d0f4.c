// 功能：析构 time_get 对象。
// 名称：~time_get
// 地址：0x23d0f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> > >::~time_get() */

time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> * __thiscall
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::~time_get
          (time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__time_get_003264b4;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
