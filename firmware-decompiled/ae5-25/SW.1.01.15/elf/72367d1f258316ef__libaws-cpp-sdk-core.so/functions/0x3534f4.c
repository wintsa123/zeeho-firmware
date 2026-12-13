// 功能：basic_string：构造内部数据。
// 名称：_M_construct<char_const*>
// 地址：0x3534f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_construct<char const*>(char const*, char const*, std::forward_iterator_tag) */

void std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
     _M_construct<char_const*>
               (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *param_1,
               char *param_2,char *param_3)

{
  bool bVar1;
  char *pcVar2;
  uint local_c;

  bVar1 = __gnu_cxx::__is_null_pointer<char_const>(param_2);
  if ((bVar1) && (param_2 != param_3)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_c = distance<char_const*>(param_2,param_3);
  if (0xf < local_c) {
    pcVar2 = (char *)_M_create(param_1,&local_c,0);
    _M_data(param_1,pcVar2);
    _M_capacity(param_1,local_c);
  }
  pcVar2 = (char *)_M_data(param_1);
  _S_copy_chars(pcVar2,param_2,param_3);
  _M_set_length(param_1,local_c);
  return;
}
