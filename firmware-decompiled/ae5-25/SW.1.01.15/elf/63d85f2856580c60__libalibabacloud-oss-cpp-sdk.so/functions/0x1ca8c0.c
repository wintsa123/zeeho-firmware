// 功能：string：构造内部数据。
// 名称：_M_construct<char_const*>
// 地址：0x1ca8c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct<char const*>(char const*, char const*,
   std::forward_iterator_tag) */

void std::__cxx11::string::_M_construct<char_const*>(uint *param_1,char *param_2,char *param_3)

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
    std::__cxx11::string::_M_create(param_1,(uint)&local_c);
    std::__cxx11::string::_M_data((char *)param_1);
    std::__cxx11::string::_M_capacity((uint)param_1);
  }
  pcVar2 = (char *)std::__cxx11::string::_M_data();
  std::__cxx11::string::_S_copy_chars(pcVar2,param_2,param_3);
  std::__cxx11::string::_M_set_length((uint)param_1);
  return;
}
