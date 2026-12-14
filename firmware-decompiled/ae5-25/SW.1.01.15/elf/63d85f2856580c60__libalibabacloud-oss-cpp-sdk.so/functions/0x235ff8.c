// 功能：实现 _M_handle_accept：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段。
// 名称：_M_handle_accept
// 地址：0x235ff8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>,
   false>::_M_handle_accept(std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > > >, std::__cxx11::regex_traits<char>, false>::_Match_mode, long)
    */

void std::__detail::
     _Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
     ::_M_handle_accept(vector *param_1,char param_2)

{
  bool bVar1;
  int iVar2;

  bVar1 = __gnu_cxx::operator==(param_1 + 0xc,param_1 + 0x10);
  if ((bVar1) &&
     (iVar2 = regex_constants::operator&(*(undefined4 *)(param_1 + 0x44),0x20), iVar2 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    if ((param_2 == '\x01') || (bVar1 = __gnu_cxx::operator==(param_1 + 0xc,param_1 + 0x14), bVar1))
    {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (param_1[0x48] != (vector)0x1)) {
      param_1[0x48] = (vector)0x1;
      vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
      ::operator=(*(vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                    **)(param_1 + 0x20),param_1);
    }
  }
  return;
}
