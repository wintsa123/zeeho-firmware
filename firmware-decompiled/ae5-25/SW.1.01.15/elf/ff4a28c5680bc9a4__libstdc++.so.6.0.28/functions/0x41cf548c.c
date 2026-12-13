// 功能：功能未能确认；可见对 _S_pad 的调用。
// 名称：_M_pad
// 地址：0x41cf548c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_put<char, std::ostreambuf_iterator<char, std::char_traits<char> > >::_M_pad(char, int,
   std::ios_base&, char*, char const*, int&) const */

void __thiscall
std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_pad
          (num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this,char param_1,
          int param_2,ios_base *param_3,char *param_4,char *param_5,int *param_6)

{
  __pad<char,std::char_traits<char>>::_S_pad(param_3,param_1,param_4,param_5,param_2,*param_6);
  *param_6 = param_2;
  return;
}
