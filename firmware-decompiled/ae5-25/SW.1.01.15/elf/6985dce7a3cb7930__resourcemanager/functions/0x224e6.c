// 功能：功能未能确认；可见对 sem_wait 的调用。
// 名称：FUN_000224e6
// 地址：0x224e6
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

bool FUN_000224e6(sem_t *param_1)

{
  int iVar1;

  iVar1 = sem_wait(param_1);
  return iVar1 == 0;
}
