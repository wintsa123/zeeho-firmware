// 功能：功能未能确认；可见对 wake_up_process、__ldsem_wake_readers 的调用。
// 名称：__ldsem_wake
// 地址：0xc0558ef8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __ldsem_wake(int param_1)

{
  if ((int *)(param_1 + 0x10) != *(int **)(param_1 + 0x10)) {
    wake_up_process(*(undefined4 *)(*(int *)(param_1 + 0x10) + 8));
    return;
  }
  if ((int *)(param_1 + 8) == *(int **)(param_1 + 8)) {
    return;
  }
  __ldsem_wake_readers();
  return;
}
