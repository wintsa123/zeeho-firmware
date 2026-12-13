// 功能：通过过程链接表转发对 std::recursive_mutex::lock 的调用。
// 名称：lock
// 地址：0x2ecc00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::recursive_mutex::lock(recursive_mutex *this)

{
  lock(this);
  return;
}
