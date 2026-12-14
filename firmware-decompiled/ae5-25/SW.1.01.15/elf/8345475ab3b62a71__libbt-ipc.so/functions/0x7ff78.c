// 功能：实现 128 点 RDFT 的位反转置换：按固定索引表交换输入浮点样本的位置。
// 名称：FUN_0007ff78
// 地址：0x7ff78
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0007ff78(int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  undefined8 uVar13;

  iVar11 = 8;
  piVar12 = (int *)0xbe368;
  while( true ) {
    iVar2 = (*piVar12 + iVar11) * 4;
    puVar3 = (undefined8 *)(iVar2 + param_1);
    puVar1 = (undefined8 *)(iVar2 + 0x20 + param_1);
    uVar13 = *puVar3;
    *puVar3 = *puVar1;
    *puVar1 = uVar13;
    if (iVar11 == 0xe) break;
    iVar2 = piVar12[1];
    puVar1 = (undefined8 *)(param_1 + iVar2 * 4);
    piVar10 = (int *)0xbe368;
    do {
      puVar9 = puVar1 + 4;
      uVar13 = *puVar1;
      puVar8 = puVar1 + 8;
      puVar7 = puVar1 + 0xc;
      iVar4 = (*piVar10 + iVar11 + -6) * 4;
      puVar6 = (undefined8 *)(iVar4 + 0x40 + param_1);
      puVar3 = (undefined8 *)(iVar4 + 0x20 + param_1);
      *puVar1 = *(undefined8 *)(param_1 + iVar4);
      puVar5 = (undefined8 *)(iVar4 + 0x60 + param_1);
      puVar1 = puVar1 + 1;
      *(undefined8 *)(param_1 + iVar4) = uVar13;
      uVar13 = *puVar9;
      *puVar9 = *puVar6;
      *puVar6 = uVar13;
      uVar13 = *puVar8;
      *puVar8 = *puVar3;
      *puVar3 = uVar13;
      uVar13 = *puVar7;
      *puVar7 = *puVar5;
      *puVar5 = uVar13;
      piVar10 = piVar10 + 1;
    } while (puVar1 != (undefined8 *)(param_1 + 8 + (iVar11 + -8 + iVar2) * 4));
    iVar11 = iVar11 + 2;
    piVar12 = piVar12 + 1;
  }
  return;
}
