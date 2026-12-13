// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0xc 处的操作。
// 名称：FUN_ram_02e7091e
// 地址：0x2e7091e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e7091e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  *(int *)(param_1 + 4) = param_1;
  *(int *)param_1 = param_1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}
