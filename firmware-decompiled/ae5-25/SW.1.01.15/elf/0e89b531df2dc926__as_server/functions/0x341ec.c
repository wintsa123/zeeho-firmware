// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x151 处的操作。
// 名称：FUN_000341ec
// 地址：0x341ec
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000341ec(int param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  if (*(char *)(param_1 + 0x151) == '\0') {
    FUN_00033cf0(param_1,5);
    *(undefined1 *)(param_1 + 0x151) = 1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  return 0;
}
