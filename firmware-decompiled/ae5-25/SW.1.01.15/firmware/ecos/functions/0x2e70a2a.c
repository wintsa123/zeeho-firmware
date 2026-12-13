// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x18 处的操作。
// 名称：FUN_ram_02e70a2a
// 地址：0x2e70a2a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e70a2a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  FUN_ram_02e687b2();
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_ram_02e708b8(*(undefined4 *)(param_1 + 8),param_1);
  }
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  *(undefined4 *)(param_1 + 0x20) = param_5;
  *(undefined4 *)(param_1 + 0x24) = param_6;
  FUN_ram_02e709b6(*(undefined4 *)(param_1 + 8),param_1);
  FUN_ram_02e687c4();
  return;
}
