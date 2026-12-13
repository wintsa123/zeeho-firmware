// 功能：通过过程链接表转发对 std::recursive_mutex::unlock 的调用。
// 名称：unlock
// 地址：0x2ea8ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::recursive_mutex::unlock(recursive_mutex *this)

{
  unlock(this);
  return;
}
