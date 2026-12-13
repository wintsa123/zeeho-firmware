// 功能：功能未能确认；可见对 get_nprocs 的调用。
// 名称：hardware_concurrency
// 地址：0x41cbb290
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::thread::hardware_concurrency() */

uint std::thread::hardware_concurrency(void)

{
  uint uVar1;

  uVar1 = get_nprocs();
  return uVar1 & ~((int)uVar1 >> 0x1f);
}
