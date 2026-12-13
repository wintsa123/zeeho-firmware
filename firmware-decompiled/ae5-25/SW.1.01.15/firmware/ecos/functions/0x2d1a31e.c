// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02e68b84。
// 名称：FUN_ram_02d1a31e
// 地址：0x2d1a31e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1a31e(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int unaff_gp;

  FUN_ram_02e6869e("\n-------GSL Flag dump list start ------------\n");
  for (piVar3 = (int *)(unaff_gp + -0x1ac44); iVar2 = *piVar3, iVar2 != 0; piVar3 = (int *)*piVar3)
  {
    uVar1 = FUN_ram_02e68b84(iVar2 + 0x28);
    FUN_ram_02e6869e("%s\tFlag %d\n",iVar2 + 4,uVar1);
  }
  FUN_ram_02e6869e("\n-------GSL Flag dump list end  ------------\n");
  return;
}
