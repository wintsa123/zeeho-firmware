// 功能：功能未能确认；检查条件 *param_1 == 3。
// 名称：FUN_ram_02dcf7ee
// 地址：0x2dcf7ee
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcf7ee(byte *param_1)

{
  if (((*param_1 & 1) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x29) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x28) = 0;
  }
  if (((*param_1 >> 1 & 1) != 0) && (*(int *)(param_1 + 0x28) != 0)) {
    *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x29) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x28) = 0;
  }
  if (*param_1 == 3) {
    if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 0x28) != 0)) {
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x29) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x28) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x29) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x28) = 0;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x20) + 0x29) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x20) + 0x28) = 0;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}
