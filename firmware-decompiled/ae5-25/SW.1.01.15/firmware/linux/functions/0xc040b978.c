// 功能：功能未能确认；可见对 CARRY4、vfp_propagate_nan 的调用。
// 名称：vfp_double_multiply
// 地址：0xc040b978
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfp_double_multiply(short *param_1,short *param_2,short *param_3)

{
  short sVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  undefined4 uVar6;
  short *psVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;

  if (*param_2 < *param_3) {
    psVar7 = param_2;
  }
  else {
    psVar7 = param_3;
    param_3 = param_2;
  }
  param_1[1] = param_3[1] ^ psVar7[1];
  uVar6 = DAT_c0804b4c;
  if (*param_3 != 0x7ff) {
    sVar1 = *psVar7;
    uVar8 = (int)sVar1 >> 0x1f | *(uint *)(psVar7 + 6);
    if (((int)sVar1 | *(uint *)(psVar7 + 4)) == 0 && uVar8 == 0) {
      *(uint *)(param_1 + 4) = (int)sVar1 | *(uint *)(psVar7 + 4);
      *(uint *)(param_1 + 6) = uVar8;
      *param_1 = 0;
      return 0;
    }
    *param_1 = *param_3 + sVar1 + -0x3fd;
    lVar2 = (ulonglong)*(uint *)(param_3 + 4) * (ulonglong)*(uint *)(psVar7 + 6);
    uVar10 = (uint)((ulonglong)lVar2 >> 0x20);
    lVar3 = (ulonglong)*(uint *)(param_3 + 6) * (ulonglong)*(uint *)(psVar7 + 4);
    uVar8 = (uint)((ulonglong)lVar3 >> 0x20);
    lVar4 = (ulonglong)*(uint *)(psVar7 + 4) * (ulonglong)*(uint *)(param_3 + 4);
    uVar9 = (uint)(lVar2 + lVar3);
    uStack_38 = (uint)(CARRY4(uVar8,uVar10) ||
                      CARRY4(uVar8 + uVar10,(uint)CARRY4((uint)lVar3,(uint)lVar2)));
    bVar5 = uStack_38 != 0;
    if (bVar5) {
      uStack_38 = 0;
    }
    uStack_34 = (uint)bVar5;
    lVar2 = (ulonglong)*(uint *)(param_3 + 6) * (ulonglong)*(uint *)(psVar7 + 6) +
            ((ulonglong)(lVar2 + lVar3) >> 0x20);
    uVar11 = (uint)lVar2;
    iStack_30 = (int)lVar4;
    uStack_2c = (uint)((ulonglong)lVar4 >> 0x20);
    uVar10 = (uint)CARRY4(uStack_2c,uVar9);
    uVar12 = uVar11 + uVar10;
    uVar8 = uVar12 + uStack_38;
    *(uint *)(param_1 + 6) =
         (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4(uVar11,uVar10) +
         uStack_34 + CARRY4(uVar12,uStack_38);
    if (uStack_2c + uVar9 != 0 || iStack_30 != 0) {
      uVar8 = uVar8 | 1;
    }
    *(uint *)(param_1 + 4) = uVar8;
    return 0;
  }
  if (*(int *)(param_3 + 4) != 0 || *(int *)(param_3 + 6) != 0) {
LAB_c040bace:
    uVar6 = vfp_propagate_nan(param_1,param_3);
    return uVar6;
  }
  sVar1 = *psVar7;
  if (sVar1 == 0x7ff) {
    if (*(int *)(psVar7 + 4) != 0 || *(int *)(psVar7 + 6) != 0) goto LAB_c040bace;
  }
  else if ((sVar1 == 0 && *(int *)(psVar7 + 4) == 0) && (-1 < sVar1 && *(int *)(psVar7 + 6) == 0)) {
    param_1[0] = 0x7ff;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    *(undefined4 *)(param_1 + 6) = uVar6;
    return 1;
  }
  *param_1 = 0x7ff;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return 0;
}
