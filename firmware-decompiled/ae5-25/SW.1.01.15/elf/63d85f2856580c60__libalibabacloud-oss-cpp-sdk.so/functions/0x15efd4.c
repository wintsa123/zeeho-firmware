// 功能：通过过程链接表转发对 std::advance 的调用。
// 名称：advance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,int>
// 地址：0x15efd4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     advance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,int>
               (__normal_iterator *param_1,int param_2)

{
  advance<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,int>
            (param_1,param_2);
  return;
}
