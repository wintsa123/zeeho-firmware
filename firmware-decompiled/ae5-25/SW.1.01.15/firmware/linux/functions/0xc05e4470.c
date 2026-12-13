// 功能：功能未能确认；可见对 mutex_lock 的调用。
// 名称：ps2_begin_command
// 地址：0xc05e4470
// 组件：Linux
// 反编译器：Ghidra 12.2

void ps2_begin_command(int *param_1)

{
  if (*(int *)(*param_1 + 0x248) == 0) {
    mutex_lock(param_1 + 1);
    return;
  }
  mutex_lock();
  return;
}
