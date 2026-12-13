// 功能：功能未能确认；可见对 find_vpid、find_task_by_vpid 的调用。
// 名称：sys_getpriority
// 地址：0xc04285a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_getpriority(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_28 [4];
  int iStack_24;

  iVar5 = *(int *)(*(int *)(((uint)auStack_28 & 0xffffe000) + 0xc) + 0x308);
  if (2 < param_1) {
    return -0x16;
  }
  if (param_1 == 1) {
    if (param_2 == 0) {
      iVar5 = *(int *)(*(int *)(*(int *)(((uint)auStack_28 & 0xffffe000) + 0xc) + 0x208) + 0x230);
    }
    else {
      iVar5 = find_vpid(param_2);
    }
    if (((iVar5 == 0) || (*(int *)(iVar5 + 0xc) == 0)) ||
       (iVar5 = *(int *)(iVar5 + 0xc) + -0x228, iVar5 == 0)) {
      return -3;
    }
    iVar8 = -3;
    while( true ) {
      iVar6 = iVar5;
      do {
        iVar7 = 0x8c - *(int *)(iVar6 + 0x1c);
        iVar6 = *(int *)(iVar6 + 0x240) + -0x240;
        if (iVar8 < iVar7) {
          iVar8 = iVar7;
        }
      } while (iVar6 != iVar5);
      if (*(int *)(iVar5 + 0x228) == 0) break;
      iVar5 = *(int *)(iVar5 + 0x228) + -0x228;
      if (iVar5 == 0) {
        return iVar8;
      }
    }
    return iVar8;
  }
  if (param_1 != 2) {
    if (param_2 == 0) {
      iVar5 = *(int *)(((uint)auStack_28 & 0xffffe000) + 0xc);
    }
    else {
      iVar5 = find_task_by_vpid(param_2);
    }
    if (iVar5 == 0) {
      return -3;
    }
    iVar5 = 0x8c - *(int *)(iVar5 + 0x1c);
    if (iVar5 < -3) {
      return -3;
    }
    return iVar5;
  }
  if ((param_2 == 0) || (param_2 == *(int *)(iVar5 + 4))) {
    puVar4 = (undefined4 *)(DAT_c0803ee0 + -0x170);
    if (puVar4 == &DAT_c0803d70) {
      return -3;
    }
    iVar6 = *(int *)(iVar5 + 100);
    iVar8 = *(int *)(iVar5 + 4);
  }
  else {
    iStack_24 = param_2;
    iVar6 = find_user(param_2);
    if (iVar6 == 0) {
      return -3;
    }
    puVar4 = (undefined4 *)(DAT_c0803ee0 + -0x170);
    iVar8 = iStack_24;
    if (puVar4 == &DAT_c0803d70) {
      iVar7 = -3;
      goto LAB_c0428662;
    }
  }
  iVar7 = -3;
  do {
    puVar3 = puVar4;
    do {
      while ((*(int *)(puVar3[0xc1] + 4) != iVar8 ||
             (iVar2 = __task_pid_nr_ns(puVar3,0), iVar2 == 0))) {
        puVar3 = (undefined4 *)(puVar3[0x90] + -0x240);
        if (puVar3 == puVar4) goto LAB_c0428656;
      }
      piVar1 = puVar3 + 7;
      puVar3 = (undefined4 *)(puVar3[0x90] + -0x240);
      if (iVar7 < 0x8c - *piVar1) {
        iVar7 = 0x8c - *piVar1;
      }
    } while (puVar3 != puVar4);
LAB_c0428656:
    puVar4 = (undefined4 *)(puVar4[0x5c] + -0x170);
  } while (puVar4 != &DAT_c0803d70);
LAB_c0428662:
  if (*(int *)(iVar5 + 4) == iVar8) {
    return iVar7;
  }
  free_uid(iVar6);
  return iVar7;
}
