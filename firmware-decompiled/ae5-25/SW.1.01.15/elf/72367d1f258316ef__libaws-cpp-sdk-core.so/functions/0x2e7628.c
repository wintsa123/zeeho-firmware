// 功能：通过过程链接表转发对 std::deque::~deque 的调用。
// 名称：~deque
// 地址：0x2e7628
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::~deque
          (deque<std::function<void()>*,std::allocator<std::function<void()>*>> *this)

{
  ~deque(this);
  return;
}
