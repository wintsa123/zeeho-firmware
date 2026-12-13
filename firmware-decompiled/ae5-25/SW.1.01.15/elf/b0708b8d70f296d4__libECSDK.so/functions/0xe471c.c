// 功能：通过过程链接表转发对 std::_Rb_tree::_M_insert_unique 的调用。
// 名称：_M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer>const&>
// 地址：0xe471c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<std::shared_ptr<CarbitECSDK::ECTimer>,std::shared_ptr<CarbitECSDK::ECTimer>,std::_Identity<std::shared_ptr<CarbitECSDK::ECTimer>>,CarbitECSDK::ECTimerCompare,std::allocator<std::shared_ptr<CarbitECSDK::ECTimer>>>
     ::_M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer>const&>(shared_ptr *param_1)

{
  _M_insert_unique<std::shared_ptr<CarbitECSDK::ECTimer>const&>(param_1);
  return;
}
