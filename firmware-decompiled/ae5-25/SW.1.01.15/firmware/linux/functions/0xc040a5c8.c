// 功能：单精度浮点特殊值处理，按操作数类别传播 NaN 并返回相应异常状态。
// 名称：vfp_propagate_nan
// 地址：0xc040a5c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfp_propagate_nan(undefined4 *param_1,short *param_2,short *param_3,uint param_4)

{
  bool bVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  bool bVar6;

  uVar3 = DAT_c08049bc;
  if (*param_2 == 0xff) {
    if (*(uint *)(param_2 + 2) == 0) {
      sVar5 = 8;
    }
    else if ((*(uint *)(param_2 + 2) & 0x20000000) == 0) {
      sVar5 = 0x30;
    }
    else {
      sVar5 = 0x10;
    }
LAB_c040a5e2:
    if (param_3 != (short *)0x0) goto LAB_c040a5e6;
LAB_c040a652:
    psVar2 = param_3;
LAB_c040a5fc:
    bVar6 = (param_4 & 0x2000000) != 0;
    if (bVar6) {
      param_2 = (short *)&DAT_c08049b8;
    }
    bVar1 = sVar5 == 0x30;
    if (bVar6) goto LAB_c040a636;
  }
  else {
    if (*param_2 == 0) {
      if (*(int *)(param_2 + 2) == 0) {
        sVar5 = 3;
      }
      else {
        sVar5 = 5;
      }
      goto LAB_c040a5e2;
    }
    sVar5 = 1;
    if (param_3 == (short *)0x0) goto LAB_c040a652;
LAB_c040a5e6:
    if (*param_3 != 0xff) {
      if (*param_3 == 0) {
        if (*(int *)(param_3 + 2) == 0) {
          psVar2 = (short *)0x3;
        }
        else {
          psVar2 = (short *)&DAT_00000005;
        }
      }
      else {
        psVar2 = (short *)0x1;
      }
      goto LAB_c040a5fc;
    }
    if (*(int *)(param_3 + 2) == 0) {
      psVar2 = (short *)&DAT_00000008;
      goto LAB_c040a5fc;
    }
    if (*(int *)(param_3 + 2) << 2 < 0) {
      psVar2 = (short *)&DAT_00000010;
      goto LAB_c040a5fc;
    }
    if ((int)(param_4 << 6) < 0) {
      *param_1 = 0xff;
      param_1[1] = uVar3;
      return 1;
    }
    bVar1 = true;
    psVar2 = (short *)0x30;
  }
  if ((sVar5 != 0x30) && (sVar5 != 0x10 || psVar2 == (short *)0x30)) {
    param_2 = param_3;
  }
  *(uint *)(param_2 + 2) = *(uint *)(param_2 + 2) | 0x20000000;
LAB_c040a636:
  uVar3 = *(undefined4 *)(param_2 + 2);
  if (bVar1) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0x100;
  }
  *param_1 = *(undefined4 *)param_2;
  param_1[1] = uVar3;
  return uVar4;
}
