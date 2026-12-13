// 功能：将调用转交给 pthread_once。
// 名称：FUN_0007ee74
// 地址：0x7ee74
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007ee74(void)

{
  pthread_once((pthread_once_t *)&DAT_000cda70,(__init_routine *)&LAB_0007ed64);
  return;
}
