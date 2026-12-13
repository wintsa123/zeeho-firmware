// 功能：调用 pthread_create 创建线程。
// 名称：FUN_00022478
// 地址：0x22478
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00022478(void *param_1)

{
  int iVar1;

  iVar1 = pthread_create((pthread_t *)((int)param_1 + 4),(pthread_attr_t *)0x0,FUN_00022432 + 1,
                         param_1);
  *(bool *)((int)param_1 + 8) = iVar1 == 0;
  return;
}
