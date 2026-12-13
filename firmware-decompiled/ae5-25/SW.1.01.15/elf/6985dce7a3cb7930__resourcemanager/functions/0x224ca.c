// 功能：功能未能确认；可见对 sem_init 的调用。
// 名称：FUN_000224ca
// 地址：0x224ca
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

sem_t * FUN_000224ca(sem_t *param_1)

{
  sem_init(param_1,0,0);
  return param_1;
}
