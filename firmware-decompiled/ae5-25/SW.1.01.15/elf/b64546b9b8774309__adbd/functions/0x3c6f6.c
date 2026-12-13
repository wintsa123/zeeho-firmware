// 功能：功能未能确认；函数体调用了 FUN_00067684。
// 名称：FUN_0003c6f6
// 地址：0x3c6f6
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003c6f6(void)

{
  if (DAT_000e4ce8 == 0) {
    DAT_000e4ce8 = FUN_00067684();
  }
  return DAT_000e4ce8;
}
