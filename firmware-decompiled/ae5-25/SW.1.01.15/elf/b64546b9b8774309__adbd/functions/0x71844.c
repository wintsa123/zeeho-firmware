// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_00071844
// 地址：0x71844
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00071844(int param_1)

{
  if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(*(int *)(param_1 + 0xc) + 0x50) != 0)) {
    (**(code **)(*(int *)(param_1 + 0xc) + 0x50))(param_1);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0003d1ec(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}
