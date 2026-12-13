// 功能：功能未能确认；可见对 sem_post 的调用。
// 名称：FUN_000170a6
// 地址：0x170a6
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

bool FUN_000170a6(sem_t *param_1)

{
  int iVar1;

  iVar1 = sem_post(param_1);
  return iVar1 == 0;
}
