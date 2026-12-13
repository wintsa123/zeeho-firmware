// 功能：构造 money_put 对象。
// 名称：money_put
// 地址：0x41cf1684
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::money_put<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::money_put(unsigned int) */

void __thiscall
std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::money_put
          (money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this,uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__money_put_41d66240;
  return;
}
