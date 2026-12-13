// 功能：功能未能确认；可见对 __msecs_to_jiffies、jiffies_to_usecs 的调用。
// 名称：tcp_rtt_estimator
// 地址：0xc065fa28
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_rtt_estimator(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;

  uVar4 = *(uint *)(param_1 + 0x40c);
  if (uVar4 == 0) {
    uVar4 = param_2 << 1;
    iVar5 = param_2 << 3;
    *(uint *)(param_1 + 0x410) = uVar4;
    if ((*(int *)(param_1 + 0xc4) == 0) ||
       (piVar3 = (int *)(*(uint *)(*(int *)(param_1 + 0xc4) + 0x14) & 0xfffffffc),
       -1 < *piVar3 << 0x12)) {
      uVar1 = 0x14;
    }
    else {
      uVar1 = __msecs_to_jiffies(piVar3[0xc]);
    }
    uVar2 = jiffies_to_usecs(uVar1);
    *(undefined4 *)(param_1 + 0x41c) = *(undefined4 *)(param_1 + 900);
    if (uVar4 < uVar2) {
      uVar4 = uVar2;
    }
    *(uint *)(param_1 + 0x418) = uVar4;
    *(uint *)(param_1 + 0x414) = uVar4;
    goto LAB_c065fab0;
  }
  param_2 = param_2 - (uVar4 >> 3);
  uVar2 = *(uint *)(param_1 + 0x410);
  iVar5 = uVar4 + param_2;
  if (param_2 < 0) {
    param_2 = -(uVar2 >> 2) - param_2;
    if (0 < param_2) {
      param_2 = param_2 >> 3;
    }
    uVar2 = param_2 + uVar2;
    *(uint *)(param_1 + 0x410) = uVar2;
    if (*(uint *)(param_1 + 0x414) < uVar2) {
LAB_c065fa54:
      *(uint *)(param_1 + 0x414) = uVar2;
      if (*(uint *)(param_1 + 0x418) < uVar2) {
        *(uint *)(param_1 + 0x418) = uVar2;
        if (-1 < *(int *)(param_1 + 0x41c) - *(int *)(param_1 + 0x398)) goto LAB_c065fab0;
        goto LAB_c065fae0;
      }
    }
  }
  else {
    uVar2 = (param_2 - (uVar2 >> 2)) + uVar2;
    *(uint *)(param_1 + 0x410) = uVar2;
    if (*(uint *)(param_1 + 0x414) < uVar2) goto LAB_c065fa54;
  }
  if (-1 < *(int *)(param_1 + 0x41c) - *(int *)(param_1 + 0x398)) {
LAB_c065fab0:
    if (iVar5 == 0) {
      iVar5 = 1;
    }
    *(int *)(param_1 + 0x40c) = iVar5;
    return;
  }
  uVar4 = *(uint *)(param_1 + 0x418);
  if (*(uint *)(param_1 + 0x414) < uVar4) {
    *(uint *)(param_1 + 0x418) = uVar4 - (uVar4 - *(uint *)(param_1 + 0x414) >> 2);
  }
LAB_c065fae0:
  *(undefined4 *)(param_1 + 0x41c) = *(undefined4 *)(param_1 + 900);
  if ((*(int *)(param_1 + 0xc4) == 0) ||
     (piVar3 = (int *)(*(uint *)(*(int *)(param_1 + 0xc4) + 0x14) & 0xfffffffc),
     -1 < *piVar3 << 0x12)) {
    uVar1 = 0x14;
  }
  else {
    uVar1 = __msecs_to_jiffies(piVar3[0xc]);
  }
  uVar1 = jiffies_to_usecs(uVar1);
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  *(int *)(param_1 + 0x40c) = iVar5;
  *(undefined4 *)(param_1 + 0x414) = uVar1;
  return;
}
