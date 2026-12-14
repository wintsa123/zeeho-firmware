// 功能：实现 hardware_concurrency：处理相关业务逻辑；调用 std::thread::hardware_concurrency、get_nprocs，返回处理结果。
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
