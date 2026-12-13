// 功能：功能未能确认；可见对 mutex_unlock 的调用。
// 名称：ps2_end_command
// 地址：0xc05e4484
// 组件：Linux
// 反编译器：Ghidra 12.2

void ps2_end_command(int *param_1)

{
  if (*(int *)(*param_1 + 0x248) == 0) {
    mutex_unlock(param_1 + 1);
    return;
  }
  mutex_unlock();
  return;
}
