// 功能：功能未能确认；函数体调用了 FUN_00013240、FUN_000133a8。
// 名称：FUN_000133f8
// 地址：0x133f8
// 组件：atrace
// 反编译器：Ghidra 12.2

uint FUN_000133f8(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar6 = 0xc;
  uVar5 = 1;
  puVar3 = &DAT_00025984;
  do {
    iVar4 = 0;
    do {
      iVar7 = puVar3[iVar4 * 2];
      if ((iVar7 != 0) && (iVar1 = FUN_00013240(iVar7), iVar1 != 0)) {
        uVar2 = FUN_000133a8(iVar7,&DAT_00014028);
        uVar5 = uVar5 & uVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xb);
    iVar6 = iVar6 + -1;
    puVar3 = puVar3 + 0x1a;
  } while (iVar6 != 0);
  return uVar5;
}
