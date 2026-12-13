// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_hint_unique 的调用。
// 名称：_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>
// 地址：0x16bac4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
::_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>
          (void)

{
  _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<long_const&>,std::tuple<>>();
  return;
}
