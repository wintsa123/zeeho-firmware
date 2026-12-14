// 功能：实现 _M_search_from_first：查询、读取或获取所需数据；调用 _M_main，读写参数对象字段，返回处理结果。
// 名称：_M_search_from_first
// 地址：0x231b2e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>, false>::_M_search_from_first() */

undefined4 __thiscall
std::__detail::
_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
::_M_search_from_first
          (_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
           *this)

{
  undefined4 uVar1;

  *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0x10);
  uVar1 = _M_main(this,1);
  return uVar1;
}
