// 功能：功能未能确认；函数体调用了 FUN_08024f78、FUN_08020034。
// 名称：FUN_080255a4
// 地址：0x80255a4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080255a4(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_3c [9];
  undefined2 local_18;
  undefined2 local_16;
  undefined4 *local_14 [2];

  iVar3 = FUN_08024f78(local_14);
  if (iVar3 != 0) {
    puVar8 = local_14[0];
    puVar1 = local_3c;
    do {
      puVar9 = puVar1;
      puVar7 = puVar8;
      uVar4 = puVar7[1];
      uVar5 = puVar7[2];
      uVar6 = puVar7[3];
      *puVar9 = *puVar7;
      puVar9[1] = uVar4;
      puVar9[2] = uVar5;
      puVar9[3] = uVar6;
      puVar8 = puVar7 + 4;
      puVar1 = puVar9 + 4;
    } while (puVar8 != local_14[0] + 8);
    uVar4 = puVar7[5];
    puVar9[4] = *puVar8;
    puVar9[5] = uVar4;
    uVar2 = FUN_08020034(local_3c,0x26);
    FUN_080252cc(uVar2,local_16,local_18);
  }
  return;
}
