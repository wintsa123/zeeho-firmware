// 功能：构造 time_get 对象。
// 名称：time_get
// 地址：0x259120
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::time_get(unsigned int) */

void __thiscall
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::time_get
          (time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this,uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__time_get_00326d40;
  return;
}
