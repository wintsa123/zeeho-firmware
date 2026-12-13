// 功能：功能未能确认；调用 FUN_ram_02e687b2、FUN_ram_02e708b8。
// 名称：FUN_ram_02e70b2e
// 地址：0x2e70b2e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e70b2e(int param_1)

{
  FUN_ram_02e687b2();
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_ram_02e708b8(*(undefined4 *)(param_1 + 8),param_1);
  }
  FUN_ram_02e687c4();
  return;
}
