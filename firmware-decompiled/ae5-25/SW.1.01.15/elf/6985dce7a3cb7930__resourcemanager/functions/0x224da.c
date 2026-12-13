// 功能：功能未能确认；可见对 sem_destroy 的调用。
// 名称：FUN_000224da
// 地址：0x224da
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

sem_t * FUN_000224da(sem_t *param_1)

{
  sem_destroy(param_1);
  return param_1;
}
