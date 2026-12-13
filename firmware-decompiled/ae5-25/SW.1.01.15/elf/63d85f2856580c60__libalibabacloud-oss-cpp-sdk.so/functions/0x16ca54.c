// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::pair<char,char>>
// 地址：0x16ca54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<std::pair<char,char>>::destroy<std::pair<char,char>>(pair *param_1)

{
  destroy<std::pair<char,char>>(param_1);
  return;
}
