// 功能：通过过程链接表转发对 std::atomic::load 的调用。
// 名称：load
// 地址：0x3036d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::atomic<std::chrono::duration<long_long,std::ratio<1ll,1000ll>>>::load(void)

{
  load();
  return;
}
