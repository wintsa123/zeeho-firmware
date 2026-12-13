// 功能：功能未能确认；函数体调用了 FUN_08024f78、FUN_080206f0。
// 名称：FUN_08025710
// 地址：0x8025710
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08025710(void)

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
  undefined4 local_50 [14];
  undefined2 local_18;
  undefined2 local_16;
  undefined4 *local_14 [2];

  iVar3 = FUN_08024f78(local_14);
  if (iVar3 != 0) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
                 ,0x1581,"bkp-%s:other: read and crc...",
                 *(undefined4 *)((uint)DAT_20005787 * 4 + 0x200001e8));
    puVar8 = local_14[0];
    puVar1 = local_50;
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
    } while (puVar8 != local_14[0] + 0xc);
    uVar4 = puVar7[5];
    uVar5 = puVar7[6];
    puVar9[4] = *puVar8;
    puVar9[5] = uVar4;
    puVar9[6] = uVar5;
    uVar2 = FUN_08020034(local_50,0x3a);
    FUN_080252cc(uVar2,local_16,local_18);
  }
  return;
}
