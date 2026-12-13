// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x2399c8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> >
   >::_S_relocate(std::__detail::_State<char>*, std::__detail::_State<char>*,
   std::__detail::_State<char>*, std::allocator<std::__detail::_State<char> >&) */

undefined4
std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::_S_relocate
          (_State *param_1,_State *param_2,_State *param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
