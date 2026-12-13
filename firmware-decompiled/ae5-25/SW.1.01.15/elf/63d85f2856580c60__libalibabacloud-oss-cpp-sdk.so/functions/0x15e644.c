// 功能：通过过程链接表转发对 std::vector::max_size 的调用。
// 名称：max_size
// 地址：0x15e644
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::max_size
          (vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *this)

{
  max_size(this);
  return;
}
