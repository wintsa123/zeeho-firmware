// 功能：通过过程链接表转发对 std::shared_ptr::~shared_ptr 的调用。
// 名称：~shared_ptr
// 地址：0x303f50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<smithy::components::tracing::Meter>::~shared_ptr
          (shared_ptr<smithy::components::tracing::Meter> *this)

{
  ~shared_ptr(this);
  return;
}
