// 功能：basic_string：构造内部数据。
// 名称：_M_construct
// 地址：0x3ecc14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_construct(unsigned int, char) */

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_construct
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,uint param_1
          ,char param_2)

{
  char *pcVar1;
  uint local_10;
  basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *local_c;

  local_10 = param_1;
  local_c = this;
  if (0xf < param_1) {
    pcVar1 = (char *)_M_create(this,&local_10,0);
    _M_data(local_c,pcVar1);
    _M_capacity(local_c,local_10);
  }
  if (local_10 != 0) {
    pcVar1 = (char *)_M_data(local_c);
    _S_assign(pcVar1,local_10,param_2);
  }
  _M_set_length(local_c,local_10);
  return;
}
