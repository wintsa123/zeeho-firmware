// 功能：更新 tasks_cpumask。
// 名称：update_tasks_cpumask
// 地址：0xc045bed0
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_tasks_cpumask(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_30 [40];

  css_task_iter_start(param_1,auStack_30);
  do {
    iVar1 = css_task_iter_next(auStack_30);
  } while (iVar1 != 0);
  css_task_iter_end(auStack_30);
  return;
}
