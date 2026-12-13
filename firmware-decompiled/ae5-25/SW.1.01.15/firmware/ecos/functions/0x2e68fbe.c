// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x50 处的操作。
// 名称：FUN_ram_02e68fbe
// 地址：0x2e68fbe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68fbe(int param_1)

{
  uint uVar1;
  int unaff_gp;

  FUN_ram_02e687b2();
  if (*(int *)(param_1 + 0x50) != 0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    uVar1 = *(uint *)(param_1 + 0x4c) & 0xfffffffb;
    *(uint *)(param_1 + 0x4c) = uVar1;
    if (uVar1 == 0) {
      FUN_ram_02e697d6(unaff_gp + 0x37f8,param_1);
    }
  }
  FUN_ram_02e687c4();
  return;
}
