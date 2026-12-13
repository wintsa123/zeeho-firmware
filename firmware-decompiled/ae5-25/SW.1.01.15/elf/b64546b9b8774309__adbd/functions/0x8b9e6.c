// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0008b9e6
// 地址：0x8b9e6
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008b9e6(int param_1)

{
  if (param_1 != 0) {
    FUN_0002ddd4(param_1 + 4);
    FUN_0002ddd4(param_1 + 0x18);
    FUN_0002ddd4(param_1 + 0x2c);
    if ((*(uint *)(param_1 + 0x48) & 1) != 0) {
      FUN_0002a054(param_1);
    }
  }
  return;
}
