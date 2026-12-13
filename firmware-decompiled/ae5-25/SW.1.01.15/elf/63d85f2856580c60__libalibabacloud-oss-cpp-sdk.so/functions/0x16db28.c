// 功能：通过过程链接表转发对 std::deque::_M_push_back_aux 的调用。
// 名称：_M_push_back_aux<long_const&>
// 地址：0x16db28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<long,std::allocator<long>>::_M_push_back_aux<long_const&>
          (deque<long,std::allocator<long>> *this,long *param_1)

{
  _M_push_back_aux<long_const&>(this,param_1);
  return;
}
