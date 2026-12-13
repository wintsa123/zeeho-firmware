// 功能：通过过程链接表转发对 std::promise::~promise 的调用。
// 名称：~promise
// 地址：0x3117b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::promise<void>::~promise(promise<void> *this)

{
  ~promise(this);
  return;
}
