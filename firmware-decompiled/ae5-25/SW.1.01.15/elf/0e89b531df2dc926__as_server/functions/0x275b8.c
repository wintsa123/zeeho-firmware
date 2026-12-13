// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xf6 处的操作。
// 名称：FUN_000275b8
// 地址：0x275b8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000275b8(int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x84));
  if (*(char *)(param_1 + 0xf6) == '\0') {
    FUN_0002636c(param_1,9);
    *(undefined1 *)(param_1 + 0xf6) = 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x84));
  return 0;
}
