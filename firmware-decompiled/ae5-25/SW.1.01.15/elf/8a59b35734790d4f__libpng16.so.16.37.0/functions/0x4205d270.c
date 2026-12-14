// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4205d2ca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4205d270
// 地址：0x4205d270
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4205d270(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;

  bVar10 = *(byte *)((int)param_1 + 9);
  if (bVar10 < 8) {
    return;
  }
  bVar9 = *(byte *)(param_1 + 2);
  if ((bVar9 & 2) != 0) {
    return;
  }
  iVar8 = *param_1;
  if (bVar9 == 0) {
    if (bVar10 == 8) {
      iVar1 = iVar8 + -1 + param_2;
      if (iVar8 == 0) goto LAB_4205d2ca;
      puVar6 = (undefined1 *)(param_2 + iVar8);
      iVar2 = iVar8 * 2 + -3 + iVar1;
      do {
        puVar6 = puVar6 + -1;
        *(undefined1 *)(iVar2 + 3) = *puVar6;
        *(undefined1 *)(iVar2 + 2) = *puVar6;
        *(undefined1 *)(iVar2 + 1) = *puVar6;
        iVar2 = iVar2 + -3;
      } while ((undefined1 *)((1 - iVar8) + iVar1) != puVar6);
    }
    else {
      param_2 = param_2 + iVar8 * 2;
      if (iVar8 == 0) goto LAB_4205d2ca;
      iVar1 = 0;
      iVar2 = param_2 + -3;
      iVar4 = param_2 + iVar8 * 4 + -7;
      do {
        iVar1 = iVar1 + 1;
        *(undefined1 *)(iVar4 + 6) = *(undefined1 *)(iVar2 + 2);
        *(undefined1 *)(iVar4 + 5) = *(undefined1 *)(iVar2 + 1);
        *(undefined1 *)(iVar4 + 4) = *(undefined1 *)(iVar2 + 2);
        *(undefined1 *)(iVar4 + 3) = *(undefined1 *)(iVar2 + 1);
        *(undefined1 *)(iVar4 + 2) = *(undefined1 *)(iVar2 + 2);
        *(undefined1 *)(iVar4 + 1) = *(undefined1 *)(iVar2 + 1);
        iVar2 = iVar2 + -2;
        iVar4 = iVar4 + -6;
      } while (iVar8 != iVar1);
    }
  }
  else {
    if (bVar9 != 4) goto LAB_4205d2ca;
    if (bVar10 == 8) {
      puVar6 = (undefined1 *)(iVar8 * 2 + -1 + param_2);
      if (iVar8 == 0) goto LAB_4205d2ca;
      iVar1 = 0;
      puVar7 = puVar6 + iVar8 * 2 + -4;
      do {
        iVar1 = iVar1 + 1;
        puVar7[4] = *puVar6;
        puVar7[3] = puVar6[-1];
        puVar7[2] = puVar6[-1];
        puVar7[1] = puVar6[-1];
        puVar7 = puVar7 + -4;
        puVar6 = puVar6 + -2;
      } while (iVar8 != iVar1);
    }
    else {
      puVar6 = (undefined1 *)(iVar8 * 4 + -1 + param_2);
      if (iVar8 == 0) goto LAB_4205d2ca;
      iVar1 = 0;
      puVar7 = puVar6 + iVar8 * 4 + -8;
      do {
        iVar1 = iVar1 + 1;
        puVar7[8] = *puVar6;
        puVar7[7] = puVar6[-1];
        puVar7[6] = puVar6[-2];
        puVar7[5] = puVar6[-3];
        puVar7[4] = puVar6[-2];
        puVar7[3] = puVar6[-3];
        puVar7[2] = puVar6[-2];
        puVar7[1] = puVar6[-3];
        puVar7 = puVar7 + -8;
        puVar6 = puVar6 + -4;
      } while (iVar8 != iVar1);
    }
  }
  bVar9 = *(byte *)(param_1 + 2);
  bVar10 = *(byte *)((int)param_1 + 9);
LAB_4205d2ca:
  *(byte *)(param_1 + 2) = bVar9 | 2;
  cVar3 = *(char *)((int)param_1 + 10) + '\x02';
  *(char *)((int)param_1 + 10) = cVar3;
  bVar10 = cVar3 * bVar10;
  *(byte *)((int)param_1 + 0xb) = bVar10;
  if (bVar10 < 8) {
    uVar5 = iVar8 * (uint)bVar10 + 7 >> 3;
  }
  else {
    uVar5 = iVar8 * (uint)(bVar10 >> 3);
  }
  param_1[1] = uVar5;
  return;
}
