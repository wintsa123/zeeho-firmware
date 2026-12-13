// 功能：功能未能确认；可见对 printk、vfp_propagate_nan 的调用。
// 名称：vfp_single_add
// 地址：0xc040a9c8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfp_single_add(undefined4 *param_1,short *param_2,short *param_3,uint param_4)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;

  if ((*(int *)(param_2 + 2) < 0) || (*(int *)(param_3 + 2) < 0)) {
    printk(&DAT_c0748034,"vfp_single_add");
  }
  sVar3 = *param_2;
  psVar2 = param_3;
  if (sVar3 < *param_3) {
    sVar3 = *param_3;
    psVar2 = param_2;
    param_2 = param_3;
  }
  if (sVar3 == 0xff) {
    if (*(int *)(param_2 + 2) != 0) {
LAB_c040aa6e:
      uVar5 = vfp_propagate_nan(param_1,param_2,psVar2);
      return uVar5;
    }
    uVar5 = 0;
    if (*psVar2 == 0xff) {
      if (*(int *)(psVar2 + 2) != 0) goto LAB_c040aa6e;
      psVar1 = param_2 + 1;
      if (*psVar1 != psVar2[1]) {
        param_2 = (short *)&DAT_c08049b8;
      }
      uVar5 = (uint)(*psVar1 != psVar2[1]);
    }
    uVar4 = *(undefined4 *)(param_2 + 2);
    *param_1 = *(undefined4 *)param_2;
    param_1[1] = uVar4;
  }
  else {
    uVar4 = *(undefined4 *)(param_2 + 2);
    *param_1 = *(undefined4 *)param_2;
    param_1[1] = uVar4;
    uVar5 = *(uint *)(psVar2 + 2);
    uVar6 = (int)*param_2 - (int)*psVar2;
    if (uVar6 != 0) {
      if (uVar6 < 0x20) {
        uVar7 = uVar5 >> (uVar6 & 0xff);
        if (uVar5 << (0x20 - uVar6 & 0xff) == 0) {
          uVar5 = uVar7;
        }
        else {
          uVar5 = uVar7 | 1;
        }
      }
      else if (uVar5 != 0) {
        uVar5 = 1;
      }
    }
    if (param_2[1] == psVar2[1]) {
      iVar8 = *(int *)(param_2 + 2) + uVar5;
    }
    else {
      iVar8 = *(int *)(param_2 + 2) - uVar5;
      if (iVar8 < 0) {
        iVar8 = uVar5 - *(int *)(param_2 + 2);
        *(ushort *)((int)param_1 + 2) = *(ushort *)((int)param_1 + 2) ^ 0x8000;
      }
      else if (iVar8 == 0) {
        if ((param_4 & 0xc00000) == 0x800000) {
          uVar9 = 0x8000;
        }
        else {
          uVar9 = 0;
        }
        *(undefined2 *)((int)param_1 + 2) = uVar9;
      }
    }
    uVar5 = 0;
    param_1[1] = iVar8;
  }
  return uVar5;
}
