// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// 名称：FUN_000848be
// 地址：0x848be
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000848be(int param_1,undefined4 param_2)

{
  if (DAT_000e525c == 0) {
    DAT_000e525c = FUN_000853d2();
  }
  (**(code **)(DAT_000e525c + 8))(param_1);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}
