// 功能：功能未能确认；可见对 __msecs_to_jiffies、round_jiffies 的调用。
// 名称：pm_runtime_autosuspend_expiration.part.0
// 地址：0xc058a38c
// 组件：Linux
// 反编译器：Ghidra 12.2

int pm_runtime_autosuspend_expiration_part_0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xa8);
  if (-1 < iVar3) {
    iVar2 = *(int *)(param_1 + 0xac);
    if (-1 < (int)(-iVar2 - 30000U)) {
      iVar1 = __msecs_to_jiffies(iVar3);
      iVar1 = iVar1 + iVar2;
      if (999 < iVar3) {
        iVar1 = round_jiffies();
      }
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      if (-iVar2 - 30000U < (uint)(iVar1 - iVar2)) {
        return iVar1;
      }
    }
  }
  return 0;
}
