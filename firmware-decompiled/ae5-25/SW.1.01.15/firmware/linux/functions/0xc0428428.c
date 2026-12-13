// 功能：功能未能确认；可见对 find_vpid、set_one_prio 的调用。
// 名称：sys_setpriority
// 地址：0xc0428428
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sys_setpriority(uint param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_30 [4];
  int iStack_2c;

  iVar6 = *(int *)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x308);
  if (2 < param_1) {
    return 0xffffffea;
  }
  if (0x12 < param_3) {
    param_3 = 0x13;
  }
  if (param_3 < -0x14) {
    param_3 = -0x14;
  }
  if (param_1 == 1) {
    if (param_2 == 0) {
      iVar6 = *(int *)(*(int *)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x208) + 0x230);
    }
    else {
      iVar6 = find_vpid(param_2);
    }
    if (((iVar6 == 0) || (*(int *)(iVar6 + 0xc) == 0)) ||
       (iVar6 = *(int *)(iVar6 + 0xc) + -0x228, iVar6 == 0)) {
      return 0xfffffffd;
    }
    uVar1 = 0xfffffffd;
    while( true ) {
      iVar4 = iVar6;
      do {
        uVar1 = set_one_prio(iVar4,param_3,uVar1);
        iVar4 = *(int *)(iVar4 + 0x240) + -0x240;
      } while (iVar4 != iVar6);
      if (*(int *)(iVar6 + 0x228) == 0) break;
      iVar6 = *(int *)(iVar6 + 0x228) + -0x228;
      if (iVar6 == 0) {
        return uVar1;
      }
    }
    return uVar1;
  }
  if (param_1 != 2) {
    if (param_2 == 0) {
      iVar6 = *(int *)(((uint)auStack_30 & 0xffffe000) + 0xc);
    }
    else {
      iVar6 = find_task_by_vpid(param_2);
    }
    if (iVar6 == 0) {
      return 0xfffffffd;
    }
    uVar1 = set_one_prio(iVar6,param_3,0xfffffffd);
    return uVar1;
  }
  if ((param_2 == 0) || (param_2 == *(int *)(iVar6 + 4))) {
    puVar5 = (undefined4 *)(DAT_c0803ee0 + -0x170);
    if (puVar5 == &DAT_c0803d70) {
      return 0xfffffffd;
    }
    iVar7 = *(int *)(iVar6 + 100);
    iVar4 = *(int *)(iVar6 + 4);
  }
  else {
    iStack_2c = param_2;
    iVar7 = find_user(param_2);
    if (iVar7 == 0) {
      return 0xfffffffd;
    }
    puVar5 = (undefined4 *)(DAT_c0803ee0 + -0x170);
    iVar4 = iStack_2c;
    if (puVar5 == &DAT_c0803d70) {
      uVar1 = 0xfffffffd;
      goto LAB_c04284f4;
    }
  }
  uVar1 = 0xfffffffd;
  do {
    puVar3 = puVar5;
    do {
      while ((*(int *)(puVar3[0xc1] + 4) == iVar4 &&
             (iVar2 = __task_pid_nr_ns(puVar3,0), iVar2 != 0))) {
        uVar1 = set_one_prio(puVar3,param_3,uVar1);
        puVar3 = (undefined4 *)(puVar3[0x90] + -0x240);
        if (puVar3 == puVar5) goto LAB_c04284e8;
      }
      puVar3 = (undefined4 *)(puVar3[0x90] + -0x240);
    } while (puVar3 != puVar5);
LAB_c04284e8:
    puVar5 = (undefined4 *)(puVar5[0x5c] + -0x170);
  } while (puVar5 != &DAT_c0803d70);
LAB_c04284f4:
  if (*(int *)(iVar6 + 4) == iVar4) {
    return uVar1;
  }
  free_uid(iVar7);
  return uVar1;
}
