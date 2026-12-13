// 功能：功能未能确认；调用 FUN_ram_02d245bc、FUN_ram_02e6869e。
// 名称：FUN_ram_02d24a24
// 地址：0x2d24a24
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d24a24(int param_1)

{
  int iVar1;
  int unaff_gp;
  undefined4 local_60 [2];
  uint local_58;

  local_60[0] = *(undefined4 *)(param_1 * 4 + -0x63ff7f50);
  local_58 = (local_58 >> 0x10 & 0xf000 | 0x6000) << 0x10 | 0x80000000 |
             (param_1 - 0x2cU & 0xfff) << 0x10;
  iVar1 = FUN_ram_02d245bc(*(int *)(unaff_gp + -0x2b1c) + 8,local_60);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[ipc]:error RES FIFO FULL!!!\n");
  }
  FUN_ram_02d1bb6e(param_1);
  return 1;
}
