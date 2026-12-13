// 功能：通过过程链接表转发对 std::lock_guard::~lock_guard 的调用。
// 名称：~lock_guard
// 地址：0x301414
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::lock_guard<std::recursive_mutex>::~lock_guard(lock_guard<std::recursive_mutex> *this)

{
  ~lock_guard(this);
  return;
}
