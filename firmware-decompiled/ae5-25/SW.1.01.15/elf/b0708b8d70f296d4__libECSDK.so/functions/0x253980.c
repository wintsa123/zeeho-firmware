// 功能：析构 money_get 对象。
// 名称：~money_get
// 地址：0x253980
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::money_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::~money_get() */

money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> * __thiscall
std::__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::~money_get
          (money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__money_get_00326d10;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
