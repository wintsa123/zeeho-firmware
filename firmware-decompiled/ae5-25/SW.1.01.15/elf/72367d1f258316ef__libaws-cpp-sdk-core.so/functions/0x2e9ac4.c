// 功能：通过过程链接表转发对 std::copy 的调用。
// 名称：copy<char*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// 地址：0x2e9ac4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     copy<char*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               (void)

{
  copy<char*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>();
  return;
}
