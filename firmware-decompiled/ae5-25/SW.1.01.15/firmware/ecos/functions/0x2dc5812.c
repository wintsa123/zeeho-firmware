// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x44 处的操作。
// 名称：FUN_ram_02dc5812
// 地址：0x2dc5812
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc5812(int param_1)

{
  int iVar1;

  FUN_ram_02d7ce22(*(undefined4 *)(param_1 + 0x44));
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x244) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2ec) = 0;
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  *(undefined4 *)(param_1 + 700) = 0;
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x2c4) = 0;
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  *(undefined4 *)(param_1 + 0x2d4) = 0;
  *(undefined4 *)(param_1 + 0x2d8) = 0;
  *(undefined4 *)(param_1 + 0x2e0) = 0;
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  FUN_ram_02e6869e("****Close File\n");
  FUN_ram_02e6ecc0(*(undefined4 *)(param_1 + 0x2f4));
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x2f4) = 0;
  FUN_ram_02d10b6c(param_1 + 0x297,0,0x20);
  iVar1 = FUN_ram_02db2476(param_1,0x100);
  if (iVar1 != 0) {
    FUN_ram_02db24c6(param_1,0x100);
  }
  return 0;
}
