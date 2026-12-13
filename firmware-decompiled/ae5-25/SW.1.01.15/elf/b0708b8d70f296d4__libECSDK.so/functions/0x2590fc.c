// 功能：构造 time_put_byname 对象。
// 名称：time_put_byname
// 地址：0x2590fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::time_put_byname<char, std::ostreambuf_iterator<char, std::char_traits<char> >
   >::time_put_byname(std::__cxx11::string const&, unsigned int) */

void __thiscall
std::time_put_byname<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::time_put_byname
          (time_put_byname<char,std::ostreambuf_iterator<char,std::char_traits<char>>> *this,
          string *param_1,uint param_2)

{
  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined ***)this = &PTR__time_put_byname_003264a0;
  return;
}
