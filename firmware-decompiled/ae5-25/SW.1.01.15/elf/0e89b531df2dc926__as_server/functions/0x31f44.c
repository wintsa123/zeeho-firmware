// 功能：功能未能确认；可见对 sem_wait 的调用。
// 名称：FUN_00031f44
// 地址：0x31f44
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00031f44(int param_1)

{
  sem_wait(*(sem_t **)(param_1 + 0xe4));
  return 0;
}
