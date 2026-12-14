// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00072dec、FUN_00070228、FUN_0009640e、FUN_00099060、FUN_000901c4，操作全局量 DAT_000b48b9、LAB_00072ffc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00072fdc
// 地址：0x72fdc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00072fdc(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  iVar1 = FUN_00072dec(&DAT_000b48b9,0);
  if (iVar1 == 0xe5) goto LAB_00072ffc;
  iVar1 = FUN_00072dec(&DAT_000b48be,0);
  if (iVar1 == 0xe3) goto LAB_00072ffc;
  do {
    FUN_00070228(&DAT_000b48be);
LAB_00072ffc:
    uVar2 = FUN_0009640e(&DAT_000d9240);
  } while ((int)uVar2 < 0);
  iVar1 = DAT_000d9230 + 4;
  uVar3 = FUN_00099060(uVar2 & 0xffff);
  FUN_000901c4(iVar1,uVar3);
  FUN_0009021a(DAT_000d9230,extraout_r1,extraout_r2,in_r3);
  return;
}
