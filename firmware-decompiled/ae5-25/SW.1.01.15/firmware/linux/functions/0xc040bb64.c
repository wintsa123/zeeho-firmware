// 功能：功能未能确认；可见对 printk、vfp_propagate_nan 的调用。
// 名称：vfp_double_add
// 地址：0xc040bb64
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfp_double_add(undefined4 *param_1,short *param_2,short *param_3,uint param_4)

{
  short *psVar1;
  bool bVar2;
  short *psVar3;
  int iVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;

  if ((*(int *)(param_2 + 6) < 0) || (*(int *)(param_3 + 6) < 0)) {
    printk(&DAT_c0748034,"vfp_double_add");
  }
  sVar5 = *param_2;
  psVar3 = param_3;
  if (sVar5 < *param_3) {
    sVar5 = *param_3;
    psVar3 = param_2;
    param_2 = param_3;
  }
  if (sVar5 == 0x7ff) {
    if (*(int *)(param_2 + 6) != 0 || *(int *)(param_2 + 4) != 0) {
LAB_c040bc8e:
      uVar9 = vfp_propagate_nan(param_1,param_2,psVar3,param_4);
      return uVar9;
    }
    if (*psVar3 == 0x7ff) {
      if (*(int *)(psVar3 + 6) != 0 || *(int *)(psVar3 + 4) != 0) goto LAB_c040bc8e;
      psVar1 = param_2 + 1;
      if (*psVar1 != psVar3[1]) {
        param_2 = (short *)&DAT_c0804b40;
      }
      uVar9 = (uint)(*psVar1 != psVar3[1]);
    }
    else {
      uVar9 = 0;
    }
    uVar6 = *(undefined4 *)(param_2 + 2);
    uVar8 = *(undefined4 *)(param_2 + 4);
    uVar11 = *(undefined4 *)(param_2 + 6);
    *param_1 = *(undefined4 *)param_2;
    param_1[1] = uVar6;
    param_1[2] = uVar8;
    param_1[3] = uVar11;
  }
  else {
    uVar6 = *(undefined4 *)(param_2 + 2);
    uVar8 = *(undefined4 *)(param_2 + 4);
    uVar11 = *(undefined4 *)(param_2 + 6);
    *param_1 = *(undefined4 *)param_2;
    param_1[1] = uVar6;
    param_1[2] = uVar8;
    param_1[3] = uVar11;
    uVar9 = *(uint *)(psVar3 + 4);
    uVar13 = *(uint *)(psVar3 + 6);
    uVar12 = (int)*param_2 - (int)*psVar3;
    if (uVar12 != 0) {
      if (uVar12 < 0x40) {
        iVar7 = uVar13 << (0x40 - uVar12 & 0xff);
        iVar14 = uVar9 << (0x20 - uVar12 & 0xff);
        uVar16 = uVar9 >> (uVar12 - 0x20 & 0xff);
        uVar15 = uVar13 << (0x20 - uVar12 & 0xff);
        iVar4 = uVar9 << (0x40 - uVar12 & 0xff);
        uVar17 = uVar13 >> (uVar12 - 0x20 & 0xff);
        uVar13 = uVar13 >> (uVar12 & 0xff);
        uVar9 = uVar9 >> (uVar12 & 0xff) | uVar15 | uVar17;
        if (((iVar7 != 0 || iVar14 != 0) || uVar16 != 0) || iVar4 != 0) {
          uVar9 = uVar9 | 1;
        }
      }
      else {
        bVar2 = uVar13 != 0;
        uVar13 = 0;
        uVar9 = (uint)(uVar9 != 0 || bVar2);
      }
    }
    uVar12 = *(uint *)(param_2 + 4);
    iVar4 = *(int *)(param_2 + 6);
    if (param_2[1] == psVar3[1]) {
      iVar7 = uVar9 + uVar12;
      iVar14 = uVar13 + iVar4 + (uint)CARRY4(uVar9,uVar12);
    }
    else {
      iVar7 = uVar12 - uVar9;
      iVar14 = (iVar4 - uVar13) - (uint)(uVar12 < uVar9);
      if (iVar14 < 0) {
        iVar7 = uVar9 - uVar12;
        iVar14 = (uVar13 - iVar4) - (uint)(uVar9 < uVar12);
        *(ushort *)((int)param_1 + 2) = *(ushort *)((int)param_1 + 2) ^ 0x8000;
      }
      else if (iVar7 == 0 && iVar14 == 0) {
        if ((param_4 & 0xc00000) == 0x800000) {
          uVar10 = 0x8000;
        }
        else {
          uVar10 = 0;
        }
        *(undefined2 *)((int)param_1 + 2) = uVar10;
      }
    }
    uVar9 = 0;
    param_1[2] = iVar7;
    param_1[3] = iVar14;
  }
  return uVar9;
}
