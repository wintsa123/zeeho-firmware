// 功能：fair 任务入队：沿任务组链逐级 enqueue_entity，解除限流状态并更新 shares，最后 hrtick_update 重新设置高精度 tick。
// 名称：enqueue_task_fair
// 地址：0xc0437870
// 组件：Linux
// 反编译器：Ghidra 12.2

void enqueue_task_fair(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_2 + 0x30;
  if (((int)((uint)*(byte *)(param_2 + 0x1b4) << 0x1e) < 0) && (DAT_c080a3b0 != (undefined4 *)0x0))
  {
    (*(code *)*DAT_c080a3b0)(DAT_c080a3b0,(code *)*DAT_c080a3b0,param_1[0x11c],param_1[0x11d],4);
  }
  for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x4c)) {
    if (*(int *)(iVar2 + 0x1c) != 0) goto LAB_c04378ec;
    iVar3 = *(int *)(iVar2 + 0x50);
    enqueue_entity(iVar3,iVar2,param_3);
    param_3 = 1;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
  }
LAB_c04378c6:
  *param_1 = *param_1 + 1;
  hrtick_update(param_1);
  return;
LAB_c04378ec:
  do {
    iVar3 = *(int *)(iVar2 + 0x50);
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
    if (DAT_c080a3b0 != (undefined4 *)0x0) {
      iVar1 = *(int *)(*(int *)(iVar2 + 0x50) + 0x40);
      (*(code *)*DAT_c080a3b0)
                (DAT_c080a3b0,(code *)*DAT_c080a3b0,*(undefined4 *)(iVar1 + 0x470),
                 *(undefined4 *)(iVar1 + 0x474),0);
    }
    update_cfs_shares(iVar3);
    iVar2 = *(int *)(iVar2 + 0x4c);
  } while (iVar2 != 0);
  goto LAB_c04378c6;
}
