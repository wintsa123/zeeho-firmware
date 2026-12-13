// 功能：通过过程链接表转发对 std::_Deque_base::~_Deque_base 的调用。
// 名称：~_Deque_base
// 地址：0x3ce2c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Deque_base<Json::Value*,std::allocator<Json::Value*>>::~_Deque_base
          (_Deque_base<Json::Value*,std::allocator<Json::Value*>> *this)

{
  ~_Deque_base(this);
  return;
}
