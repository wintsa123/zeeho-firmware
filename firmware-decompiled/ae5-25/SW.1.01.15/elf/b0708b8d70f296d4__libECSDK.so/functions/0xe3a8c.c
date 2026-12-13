// 功能：通过过程链接表转发对 std::deque::_M_push_back_aux 的调用。
// 名称：_M_push_back_aux<CarbitECSDK::ABuffer*const&>
// 地址：0xe3a8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>>::
_M_push_back_aux<CarbitECSDK::ABuffer*const&>
          (deque<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>> *this,
          ABuffer **param_1)

{
  _M_push_back_aux<CarbitECSDK::ABuffer*const&>(this,param_1);
  return;
}
