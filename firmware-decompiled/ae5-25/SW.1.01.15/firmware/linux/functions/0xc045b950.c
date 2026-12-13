// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：freezer_fork
// 地址：0xc045b950
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045b97e) */

void freezer_fork(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x418) + 0x3c) == 0) {
    return;
  }
  mutex_lock(&DAT_c0817704);
  if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x418) + 0x3c) + 0x68) & 6) == 0) {
    mutex_unlock(&DAT_c0817704);
    return;
  }
  freeze_task(param_1);
  mutex_unlock(&DAT_c0817704);
  return;
}
