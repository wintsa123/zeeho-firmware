// 功能：通过过程链接表转发对 std::binary_search 的调用。
// 名称：binary_search<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char>
// 地址：0x164758
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool std::
     binary_search<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char>
               (void)

{
  bool bVar1;

  bVar1 = binary_search<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char>
                    ();
  return bVar1;
}
