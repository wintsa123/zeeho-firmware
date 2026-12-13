// 功能：功能未能确认；可见将 1 写入 param_1 偏移 8 处的操作。
// 名称：FUN_0003ac84
// 地址：0x3ac84
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ac84(int param_1)

{
  undefined4 uVar1;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc));
  if (*(int *)(param_1 + 8) == 3) {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x58);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc));
  return uVar1;
}
