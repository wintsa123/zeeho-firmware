// 功能：功能未能确认；可见对 check_cfs_rq_runtime、update_curr 的调用。
// 名称：put_prev_entity
// 地址：0xc043796c
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_prev_entity(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_2 + 0x1c) == 0) {
    check_cfs_rq_runtime(param_1);
    iVar1 = *(int *)(param_2 + 0x1c);
  }
  else {
    update_curr();
    check_cfs_rq_runtime(param_1);
    iVar1 = *(int *)(param_2 + 0x1c);
  }
  if ((iVar1 == 0) || (__enqueue_entity(param_1,param_2), DAT_c080a3b0 == (undefined4 *)0x0)) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    return;
  }
  iVar1 = *(int *)(*(int *)(param_2 + 0x50) + 0x40);
  (*(code *)*DAT_c080a3b0)
            (DAT_c080a3b0,(code *)*DAT_c080a3b0,*(undefined4 *)(iVar1 + 0x470),
             *(undefined4 *)(iVar1 + 0x474),0);
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}
