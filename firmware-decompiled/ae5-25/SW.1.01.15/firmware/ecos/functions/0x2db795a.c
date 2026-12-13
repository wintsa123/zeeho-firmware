// 功能：功能未能确认。
// 名称：FUN_ram_02db795a
// 地址：0x2db795a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db795a(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x22c) == 1) {
    uVar1 = 2;
  }
  else {
    if (*(int *)(param_1 + 0x22c) != 2) {
      return;
    }
    uVar1 = 1;
  }
  *(undefined4 *)(param_1 + 0x22c) = uVar1;
  return;
}
