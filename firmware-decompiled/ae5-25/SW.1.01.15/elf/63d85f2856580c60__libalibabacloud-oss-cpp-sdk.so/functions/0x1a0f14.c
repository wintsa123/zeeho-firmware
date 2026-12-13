// 功能：string：构造内部数据。
// 名称：_M_construct<std::istreambuf_iterator<char,std::char_traits<char>>>
// 地址：0x1a0f14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct<std::istreambuf_iterator<char, std::char_traits<char> >
   >(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >) */

void std::__cxx11::string::_M_construct<std::istreambuf_iterator<char,std::char_traits<char>>>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  _M_construct_aux<std::istreambuf_iterator<char,std::char_traits<char>>>
            (param_1,param_2,param_3,param_4,param_5);
  return;
}
