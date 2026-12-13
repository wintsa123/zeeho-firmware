// 功能：功能未能确认；内核线程的插入路径（kthread_insert_work），调用 kthread_insert_work_sanity_check、wake_up_process。
// 名称：kthread_insert_work
// 地址：0xc042fb80
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread_insert_work(int param_1,int *param_2,int param_3)

{
  int *piVar1;

  kthread_insert_work_sanity_check();
  piVar1 = *(int **)(param_3 + 4);
  *(int **)(param_3 + 4) = param_2;
  *param_2 = param_3;
  param_2[1] = (int)piVar1;
  *piVar1 = (int)param_2;
  param_2[3] = param_1;
  if ((*(int *)(param_1 + 0x18) == 0) && (*(int *)(param_1 + 0x14) != 0)) {
    wake_up_process();
    return;
  }
  return;
}
