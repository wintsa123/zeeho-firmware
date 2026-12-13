// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<std::__detail::_State<char>>
// 地址：0x169da4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
emplace_back<std::__detail::_State<char>>
          (vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *this,
          _State *param_1)

{
  emplace_back<std::__detail::_State<char>>(this,param_1);
  return;
}
