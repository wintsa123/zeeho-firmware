// 功能：销毁 worker。
// 名称：destroy_worker
// 地址：0xc042a870
// 组件：Linux
// 反编译器：Ghidra 12.2

void destroy_worker(int *param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1[2] != 0) {
    warn_slowpath_null("kernel/workqueue.c",0x722);
    return;
  }
  if (param_1 + 6 != (int *)param_1[6]) {
    warn_slowpath_null("kernel/workqueue.c",0x723);
    return;
  }
  if (param_1[0xd] << 0x1d < 0) {
    iVar1 = param_1[9];
    *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + -1;
    *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + -1;
    iVar1 = *param_1;
    piVar2 = (int *)param_1[1];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *param_1 = (int)param_1;
    param_1[1] = (int)param_1;
    param_1[0xd] = param_1[0xd] | 2;
    wake_up_process(param_1[8]);
    return;
  }
  warn_slowpath_null("kernel/workqueue.c",0x724);
  return;
}
