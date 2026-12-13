// 功能：功能未能确认；可见对 mnt_release_group_id 的调用。
// 名称：change_mnt_propagation
// 地址：0xc04ac1bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void change_mnt_propagation(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  if (param_2 == 0x100000) {
    param_1[6] = param_1[6] & 0xffffdfffU | 0x1000;
    return;
  }
  piVar5 = (int *)param_1[0x1c];
  piVar4 = param_1;
  do {
    piVar2 = (int *)piVar4[0x16];
    piVar4 = piVar2 + -0x16;
    if (param_1 == piVar4) {
      piVar4 = (int *)(*piVar2 + -0x58);
      if (param_1 == piVar4) {
        piVar4 = (int *)0x0;
      }
      break;
    }
  } while (piVar2[-0x12] != param_1[4]);
  if (((param_1[0x26] != 0) && (param_1[6] << 0x13 < 0)) && (param_1 + 0x16 == (int *)param_1[0x16])
     ) {
    mnt_release_group_id();
  }
  piVar2 = (int *)param_1[0x17];
  iVar1 = param_1[0x16];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  param_1[0x16] = (int)(param_1 + 0x16);
  param_1[0x17] = (int)(param_1 + 0x16);
  param_1[0x26] = 0;
  if (piVar4 == (int *)0x0) {
    if (piVar5 == (int *)0x0) {
      piVar4 = (int *)param_1[0x18];
      while (param_1 + 0x18 != piVar4) {
        piVar5 = (int *)param_1[0x18];
        iVar1 = *piVar5;
        piVar4 = (int *)piVar5[1];
        *(int **)(iVar1 + 4) = piVar4;
        *piVar4 = iVar1;
        *piVar5 = (int)piVar5;
        piVar5[1] = (int)piVar5;
        piVar5[2] = 0;
        piVar4 = (int *)param_1[0x18];
      }
      piVar4 = (int *)0x0;
      goto LAB_c04ac25a;
    }
    piVar4 = piVar5;
  }
  piVar5 = param_1 + 0x18;
  piVar2 = (int *)*piVar5;
  while (piVar5 != piVar2) {
    piVar2[2] = (int)piVar4;
    piVar2 = (int *)*piVar2;
  }
  piVar2 = (int *)param_1[0x1b];
  iVar1 = param_1[0x1a];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  iVar1 = piVar4[0x18];
  *(int **)(iVar1 + 4) = param_1 + 0x1a;
  param_1[0x1a] = iVar1;
  param_1[0x1b] = (int)(piVar4 + 0x18);
  piVar4[0x18] = (int)(param_1 + 0x1a);
  if (piVar5 != (int *)param_1[0x18]) {
    piVar2 = (int *)piVar4[0x19];
    iVar7 = param_1[0x18];
    piVar6 = (int *)param_1[0x19];
    iVar1 = *piVar2;
    *(int **)(iVar7 + 4) = piVar2;
    *piVar2 = iVar7;
    *piVar6 = iVar1;
    *(int **)(iVar1 + 4) = piVar6;
  }
  param_1[0x18] = (int)piVar5;
  param_1[0x19] = (int)piVar5;
LAB_c04ac25a:
  param_1[0x1c] = (int)piVar4;
  param_1[6] = param_1[6] & 0xffffefff;
  if (param_2 != 0x80000) {
    piVar4 = (int *)param_1[0x1b];
    iVar1 = param_1[0x1a];
    *(int **)(iVar1 + 4) = piVar4;
    *piVar4 = iVar1;
    param_1[0x1a] = (int)(param_1 + 0x1a);
    param_1[0x1b] = (int)(param_1 + 0x1a);
    param_1[0x1c] = 0;
    if (param_2 == 0x20000) {
      uVar3 = param_1[6] | 0x2000;
    }
    else {
      uVar3 = param_1[6] & 0xffffdfff;
    }
    param_1[6] = uVar3;
  }
  return;
}
