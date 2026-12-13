// 功能：析构 money_get 对象。
// 名称：~money_get
// 地址：0x41cf0560
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::money_get<char, std::istreambuf_iterator<char, std::char_traits<char> > >::~money_get() */

money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> * __thiscall
std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::~money_get
          (money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this)

{
  *(undefined ***)this = &PTR__money_get_41d66228;
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
