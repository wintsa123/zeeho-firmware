// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9c1a4、FUN_ram_02d9c2fe。
// 名称：FUN_ram_02d9c36e
// 地址：0x2d9c36e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d9c36e(void)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;

  FUN_ram_02d9c1a4(*(undefined4 *)(*(int *)(unaff_gp + -0x1a34) + 0x30));
  FUN_ram_02d9c2fe(*(undefined4 *)(*(int *)(unaff_gp + -0x1a34) + 0x34));
  iVar2 = *(int *)(*(int *)(unaff_gp + -0x1a28) + 0x308);
  _DAT_ram_9c00df60 = *(uint *)(iVar2 + 0x380) & 0xffff;
  uVar1 = *(uint *)(iVar2 + 900);
  _DAT_ram_9c00df68 = uVar1 >> 0x10 & 7;
  _DAT_ram_9c00df64 = uVar1 & 0xffff;
  return;
}
