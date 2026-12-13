// 功能：将调用转交给 s2n_cleanup，不传入参数。
// 名称：FUN_0046a3bc
// 地址：0x46a3bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046a3bc(void)

{
  s2n_cleanup();
  return;
}
