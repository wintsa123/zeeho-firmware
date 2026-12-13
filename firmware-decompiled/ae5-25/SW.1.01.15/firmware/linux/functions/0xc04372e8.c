// 功能：功能未能确认；可见对 dequeue_entity、update_cfs_shares 的调用。
// 名称：dequeue_task_fair
// 地址：0xc04372e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void dequeue_task_fair(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  param_2 = param_2 + 0x30;
  uVar4 = param_3;
  do {
    if (param_2 == 0) goto LAB_c0437322;
    piVar3 = *(int **)(param_2 + 0x50);
    dequeue_entity(piVar3,param_2,uVar4);
    uVar4 = uVar4 | 1;
    piVar3[3] = piVar3[3] + -1;
    param_2 = *(int *)(param_2 + 0x4c);
  } while (*piVar3 == 0);
  param_3 = param_3 & 1;
  if (param_2 == 0) {
    param_3 = 0;
  }
  if (param_3 == 0) goto joined_r0xc04373b2;
  if ((*(int *)(param_2 + 0x54) != 0) || (*(int *)(param_2 + 0x110) != 5)) {
    iVar2 = param_2;
    do {
      *(int *)(*(int *)(iVar2 + 0x50) + 0x34) = iVar2;
      iVar2 = *(int *)(iVar2 + 0x4c);
    } while (iVar2 != 0);
  }
  do {
    iVar2 = *(int *)(param_2 + 0x50);
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -1;
    if (DAT_c080a3b0 != (undefined4 *)0x0) {
      iVar1 = *(int *)(*(int *)(param_2 + 0x50) + 0x40);
      (*(code *)*DAT_c080a3b0)
                (DAT_c080a3b0,(code *)*DAT_c080a3b0,*(undefined4 *)(iVar1 + 0x470),
                 *(undefined4 *)(iVar1 + 0x474),0);
    }
    update_cfs_shares(iVar2);
    param_2 = *(int *)(param_2 + 0x4c);
joined_r0xc04373b2:
  } while (param_2 != 0);
LAB_c0437322:
  *param_1 = *param_1 + -1;
  hrtick_update(param_1);
  return;
}
