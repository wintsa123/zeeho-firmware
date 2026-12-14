// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195fee0、FUN_4195ff1a，操作全局量 LAB_41970534、LAB_41970548，根据条件分支处理，包含循环遍历。
// 名称：FUN_419704c4
// 地址：0x419704c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419704c4(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  iVar6 = *(int *)(param_2 + 4);
  bVar5 = *(byte *)(iVar6 + 0xa7);
  bVar1 = *(byte *)(iVar6 + 0xab);
  *(byte *)(iVar6 + 0xa7) = bVar5 & 0x9c;
  if ((bVar5 & 2) == 0) {
    param_3 = 0;
  }
  bVar5 = bVar1 & 0x40;
  bVar8 = (bVar1 & 0x40) != 0;
  *(byte *)(iVar6 + 0xab) = bVar1 & 0xfc;
  if (bVar8) {
    bVar5 = bVar1 & 0xbc;
    *(byte *)(iVar6 + 0xab) = bVar5;
  }
  if (bVar8) {
    bVar5 = 4;
  }
  *(byte *)(iVar6 + 0xaa) = *(byte *)(iVar6 + 0xaa) & 0xd7;
  *(undefined4 *)(iVar6 + 0x18) = 0;
  *(undefined4 *)(iVar6 + 0x1c) = 0;
  *(undefined4 *)(iVar6 + 0x20) = 0;
  *(undefined4 *)(iVar6 + 0x24) = 0;
  if (*(char *)(iVar6 + 0xab) < '\0') {
    bVar5 = bVar5 | 8;
    *(byte *)(iVar6 + 0xab) = *(byte *)(iVar6 + 0xab) & 0x7f;
    if (param_3 == 0) goto LAB_41970534;
LAB_41970548:
    iVar6 = 0;
    while( true ) {
      iVar7 = *(int *)(param_2 + 4) + 0x44;
      iVar3 = FUN_4195fee0(iVar7);
      if (iVar3 <= iVar6) break;
      puVar4 = (undefined4 *)FUN_4195ff1a(iVar7,iVar6);
      iVar6 = iVar6 + 1;
      FUN_419704c4(param_1,*puVar4,1);
    }
  }
  else if (param_3 != 0) goto LAB_41970548;
  if (bVar5 == 0) {
    return;
  }
LAB_41970534:
  piVar2 = *(int **)(*(int *)(param_2 + 4) + 0x4c);
  if (piVar2 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41970544. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar2 + 0x38))(piVar2,bVar5);
  return;
}
