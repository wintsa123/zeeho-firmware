// 功能：通过过程链接表转发对 std::_Deque_base::~_Deque_base 的调用。
// 名称：~_Deque_base
// 地址：0xe77f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>>::~_Deque_base
          (_Deque_base<CarbitECSDK::ABuffer*,std::allocator<CarbitECSDK::ABuffer*>> *this)

{
  ~_Deque_base(this);
  return;
}
