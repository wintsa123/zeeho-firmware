// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<std::__detail::_State<char>*>
// 地址：0x16be0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<std::__detail::_State<char>*>
               (_State *param_1,_State *param_2)

{
  __destroy<std::__detail::_State<char>*>(param_1,param_2);
  return;
}
