// 功能：功能未能确认；可见通知条件变量的等待者的操作。
// 名称：FUN_000122ae
// 地址：0x122ae
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

void FUN_000122ae(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    if (*(char *)(param_1 + 0x50) == '\0') {
      pthread_cond_signal((pthread_cond_t *)(param_1 + 0x78));
      return;
    }
  }
  return;
}
