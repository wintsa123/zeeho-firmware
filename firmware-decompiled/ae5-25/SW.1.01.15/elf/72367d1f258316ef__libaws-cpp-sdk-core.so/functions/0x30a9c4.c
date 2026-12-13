// 功能：通过过程链接表转发对 std::chrono::duration::zero 的调用。
// 名称：zero
// 地址：0x30a9c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::chrono::duration<double,std::ratio<1ll,1ll>>::zero(void)

{
  zero();
  return;
}
