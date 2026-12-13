// 功能：功能未能确认；函数体调用了 FUN_0002a054。
// 名称：FUN_00042404
// 地址：0x42404
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00042404(int param_1)

{
  if ((param_1 != 0) && ((*(uint *)(param_1 + 4) & 1) != 0)) {
    FUN_0002a054(param_1);
  }
  return;
}
