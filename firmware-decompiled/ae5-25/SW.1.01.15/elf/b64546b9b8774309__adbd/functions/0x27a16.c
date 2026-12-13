// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_00027a16
// 地址：0x27a16
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00027a16(int param_1)

{
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 8) != 0) && ((*(uint *)(param_1 + 0xc) & 0x10) == 0)) {
      FUN_0002a054(*(undefined4 *)(param_1 + 8));
    }
    FUN_0002a054(param_1);
  }
  return;
}
