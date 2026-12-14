// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc，操作全局量 LAB_000c060e、LAB_000c05dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c04e0
// 地址：0xc04e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_000c04e0(byte *param_1,uint param_2,int *param_3,int param_4,uint param_5)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;

  if (0x3ffffffe < param_2) {
    return (undefined1 *)0x0;
  }
  uVar10 = param_5 & 2;
  uVar6 = param_2 * -0x55555554;
  if (uVar10 != 0) {
    uVar6 = 0x38e38e39;
  }
  uVar4 = (param_2 * 4) / 3 + 4;
  if (uVar10 != 0) {
    uVar4 = uVar4 + (uint)((ulonglong)uVar4 * (ulonglong)uVar6 >> 0x24);
  }
  if (uVar4 + 1 < param_2) {
    return (undefined1 *)0x0;
  }
  puVar5 = malloc(uVar4 + 1);
  if (puVar5 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  uVar6 = 0;
  puVar8 = puVar5;
  pbVar9 = param_1;
  while (iVar11 = (int)(param_1 + param_2) - (int)pbVar9, 2 < iVar11) {
    bVar2 = *pbVar9;
    uVar6 = uVar6 + 4;
    *puVar8 = *(undefined1 *)(param_4 + (uint)(bVar2 >> 2));
    bVar3 = pbVar9[1];
    puVar8[1] = *(undefined1 *)(param_4 + ((bVar2 & 3) << 4 | (uint)(bVar3 >> 4)));
    uVar1 = *(undefined1 *)(param_4 + (pbVar9[2] & 0x3f));
    puVar8[2] = *(undefined1 *)(param_4 + ((bVar3 & 0xf) << 2 | (uint)(pbVar9[2] >> 6)));
    puVar7 = puVar8 + 4;
    puVar8[3] = uVar1;
    if ((uVar10 != 0) && (0x47 < (int)uVar6)) {
      puVar8[4] = 10;
      puVar7 = puVar8 + 5;
      uVar6 = 0;
    }
    puVar8 = puVar7;
    pbVar9 = pbVar9 + 3;
  }
  if (pbVar9 == param_1 + param_2) {
    bVar12 = uVar10 == 0;
    puVar7 = puVar8;
    uVar10 = uVar6;
    if (bVar12) goto LAB_000c060e;
  }
  else {
    uVar6 = (*pbVar9 & 3) * 0x10;
    *puVar8 = *(undefined1 *)(param_4 + (uint)(*pbVar9 >> 2));
    if (iVar11 == 1) {
      puVar8[1] = *(undefined1 *)(param_4 + uVar6);
      if ((param_5 & 1) == 0) {
        puVar7 = puVar8 + 2;
      }
      else {
        puVar8[2] = 0x3d;
LAB_000c05dc:
        puVar7 = puVar8 + 4;
        puVar8[3] = 0x3d;
      }
    }
    else {
      uVar1 = *(undefined1 *)(param_4 + (pbVar9[1] & 0xf) * 4);
      puVar8[1] = *(undefined1 *)(param_4 + (uVar6 | pbVar9[1] >> 4));
      puVar7 = puVar8 + 3;
      puVar8[2] = uVar1;
      if ((param_5 & 1) != 0) goto LAB_000c05dc;
    }
  }
  puVar8 = puVar7;
  if (uVar10 != 0) {
    puVar8 = puVar7 + 1;
    *puVar7 = 10;
  }
LAB_000c060e:
  *puVar8 = 0;
  if (param_3 == (int *)0x0) {
    return puVar5;
  }
  *param_3 = (int)puVar8 - (int)puVar5;
  return puVar5;
}
