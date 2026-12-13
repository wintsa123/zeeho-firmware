// 功能：通过过程链接表转发对 std::deque::~deque 的调用。
// 名称：~deque
// 地址：0x41c971ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::filesystem::path,std::allocator<std::filesystem::path>>::~deque
          (deque<std::filesystem::path,std::allocator<std::filesystem::path>> *this)

{
  ~deque(this);
  return;
}
