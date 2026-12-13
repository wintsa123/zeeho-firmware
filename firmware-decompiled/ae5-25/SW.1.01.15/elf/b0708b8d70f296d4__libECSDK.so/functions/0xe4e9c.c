// 功能：通过过程链接表转发对 std::deque::~deque 的调用。
// 名称：~deque
// 地址：0xe4e9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>::
~deque(deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
       *this)

{
  ~deque(this);
  return;
}
