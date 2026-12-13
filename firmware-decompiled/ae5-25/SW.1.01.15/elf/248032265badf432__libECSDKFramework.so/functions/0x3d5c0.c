// 功能：通过过程链接表转发对 std::deque::_M_push_back_aux 的调用。
// 名称：_M_push_back_aux<std::shared_ptr<AEvent>const&>
// 地址：0x3d5c0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::shared_ptr<AEvent>,std::allocator<std::shared_ptr<AEvent>>>::
_M_push_back_aux<std::shared_ptr<AEvent>const&>
          (deque<std::shared_ptr<AEvent>,std::allocator<std::shared_ptr<AEvent>>> *this,
          shared_ptr *param_1)

{
  _M_push_back_aux<std::shared_ptr<AEvent>const&>(this,param_1);
  return;
}
