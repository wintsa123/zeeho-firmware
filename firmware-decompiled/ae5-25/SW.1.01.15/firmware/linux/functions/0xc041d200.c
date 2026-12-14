// 功能：获取任务 mm_struct 并原子增加 mm_users 引用计数，任务已退出或无 mm 时不返回。
// 名称：get_task_mm
// 地址：0xc041d200
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_task_mm(int param_1)

{
  bool bVar1;
  int *piVar2;

  if ((*(int *)(param_1 + 0x178) != 0) && (-1 < *(int *)(param_1 + 0xc) << 10)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x178) + 0x28);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  return;
}
