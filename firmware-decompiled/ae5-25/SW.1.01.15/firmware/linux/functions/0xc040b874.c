// 功能：双精度浮点特殊值处理，按操作数类别传播 NaN 并返回相应异常状态。
// 名称：vfp_propagate_nan
// 地址：0xc040b874
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfp_propagate_nan(undefined4 *param_1,short *param_2,short *param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short *psVar7;
  bool bVar8;

  uVar3 = DAT_c0804b4c;
  if (*param_2 == 0x7ff) {
    if (*(int *)(param_2 + 4) == 0 && *(uint *)(param_2 + 6) == 0) {
      iVar2 = 8;
    }
    else if ((*(uint *)(param_2 + 6) & 0x20000000) == 0) {
      iVar2 = 0x30;
    }
    else {
      iVar2 = 0x10;
    }
LAB_c040b88c:
    if (param_3 != (short *)0x0) goto LAB_c040b890;
LAB_c040b910:
    psVar7 = param_3;
LAB_c040b8ae:
    bVar8 = param_4 << 6 < 0;
    if (bVar8) {
      param_2 = (short *)&DAT_c0804b40;
    }
    bVar1 = iVar2 == 0x30;
    if (bVar8) goto LAB_c040b8e6;
  }
  else {
    iVar2 = 1;
    if (*param_2 != 0) goto LAB_c040b88c;
    if (*(int *)(param_2 + 4) == 0 && *(int *)(param_2 + 6) == 0) {
      iVar2 = 3;
    }
    else {
      iVar2 = 5;
    }
    if (param_3 == (short *)0x0) goto LAB_c040b910;
LAB_c040b890:
    if (*param_3 != 0x7ff) {
      if (*param_3 == 0) {
        if (*(int *)(param_3 + 4) == 0 && *(int *)(param_3 + 6) == 0) {
          psVar7 = (short *)0x3;
        }
        else {
          psVar7 = (short *)&DAT_00000005;
        }
      }
      else {
        psVar7 = (short *)0x1;
      }
      goto LAB_c040b8ae;
    }
    if (*(int *)(param_3 + 4) == 0 && *(uint *)(param_3 + 6) == 0) {
      psVar7 = (short *)&DAT_00000008;
      goto LAB_c040b8ae;
    }
    if ((*(uint *)(param_3 + 6) & 0x20000000) != 0) {
      psVar7 = (short *)&DAT_00000010;
      goto LAB_c040b8ae;
    }
    if (param_4 << 6 < 0) {
      *param_1 = 0x7ff;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = uVar3;
      return 1;
    }
    bVar1 = true;
    psVar7 = (short *)0x30;
  }
  if ((iVar2 != 0x30) && (iVar2 != 0x10 || psVar7 == (short *)0x30)) {
    param_2 = param_3;
  }
  *(uint *)(param_2 + 6) = *(uint *)(param_2 + 6) | 0x20000000;
LAB_c040b8e6:
  uVar3 = *(undefined4 *)(param_2 + 2);
  uVar4 = *(undefined4 *)(param_2 + 4);
  uVar5 = *(undefined4 *)(param_2 + 6);
  if (bVar1) {
    uVar6 = 1;
  }
  else {
    uVar6 = 0x100;
  }
  *param_1 = *(undefined4 *)param_2;
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  return uVar6;
}
