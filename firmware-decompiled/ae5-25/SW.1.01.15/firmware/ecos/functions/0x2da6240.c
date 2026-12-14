// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e46894、FUN_ram_02e4671e、FUN_ram_02d10b6c，读写参数对象字段。
// 名称：FUN_ram_02da6240
// 地址：0x2da6240
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da6240(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;
  byte local_21;

  iVar3 = *(int *)(param_1 + 0x308);
  iVar2 = *(int *)(param_1 + 0x1d0);
  *(undefined4 *)(unaff_gp + -0x1e134) = 0;
  local_21 = 0;
  FUN_ram_02e46894(0xb);
  *(undefined4 *)(iVar2 + 0x2dbd8) = *(undefined4 *)(iVar3 + 0x36c);
  FUN_ram_02e4671e(0xb,1,(undefined4 *)(iVar2 + 0x2dbd8),&local_21,1);
  *(uint *)(iVar2 + 0x2dbdc) = (uint)local_21;
  *(undefined4 *)(iVar2 + 0x2dbe0) = *(undefined4 *)(iVar3 + 0x370);
  *(undefined4 *)(iVar2 + 0x34) = 0x1000;
  FUN_ram_02e46894(7);
  FUN_ram_02e4671e(7,1,iVar2 + 0x2dbe0,&local_21,1);
  *(uint *)(iVar2 + 0x2dbe4) = (uint)local_21;
  *(undefined4 *)(iVar2 + 0x2fc20) = *(undefined4 *)(iVar3 + 0x374);
  FUN_ram_02e46894(8);
  FUN_ram_02e4671e(8,1,iVar2 + 0x2fc20,&local_21,1);
  *(uint *)(iVar2 + 0x2fc24) = (uint)local_21;
  *(undefined4 *)(iVar2 + 0x2dbe8) = *(undefined4 *)(iVar3 + 0x380);
  *(undefined4 *)(iVar2 + 0x2d314) = *(undefined4 *)(iVar3 + 900);
  iVar1 = *(int *)(iVar3 + 0x388);
  *(int *)(iVar2 + 0x2dbec) = iVar1;
  *(int *)(iVar2 + 0x2dbf0) = *(int *)(iVar3 + 0x38c);
  FUN_ram_02d10b6c(iVar1 << 10 | 0x40000000,0,0xa0);
  FUN_ram_02d10b6c(*(int *)(iVar2 + 0x2dbf0) << 10 | 0x40000000,0,0x3c);
  *(int *)(unaff_gp + -0x1e184) = *(int *)(unaff_gp + -0x1df80) << 10;
  return;
}
