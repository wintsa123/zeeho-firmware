// 功能：通过过程链接表转发对 std::_Deque_base::~_Deque_base 的调用。
// 名称：~_Deque_base
// 地址：0x2e9398
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::~_Deque_base
          (_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>> *this)

{
  ~_Deque_base(this);
  return;
}
