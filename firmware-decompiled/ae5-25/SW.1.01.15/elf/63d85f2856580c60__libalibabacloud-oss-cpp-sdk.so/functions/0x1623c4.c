// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<std::thread>
// 地址：0x1623c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::thread,std::allocator<std::thread>>::_M_realloc_insert<std::thread>(void)

{
  _M_realloc_insert<std::thread>();
  return;
}
