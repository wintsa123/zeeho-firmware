// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0008b0f2
// 地址：0x8b0f2
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008b0f2(int param_1)

{
  if (param_1 != 0) {
    FUN_0002ddd4(param_1);
    FUN_0002ddd4(param_1 + 0x14);
    if ((*(uint *)(param_1 + 0x30) & 1) != 0) {
      FUN_0002a054(param_1);
    }
  }
  return;
}
