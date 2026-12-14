// 功能：重新初始化设备 runtime PM 状态（probe 失败路径）：禁用计数非零时若无 parent 将状态置为 suspended，清除 irq_safe 标志并在有驱动时调用 idle。
// 名称：pm_runtime_reinit
// 地址：0xc058b398
// 组件：Linux
// 反编译器：Ghidra 12.2

void pm_runtime_reinit(int *param_1)

{
  byte bVar1;

  if ((*(byte *)(param_1 + 0x26) & 7) == 0) {
    return;
  }
  if (param_1[0x28] == 0) {
    __pm_runtime_set_status(param_1,2);
    bVar1 = *(byte *)((int)param_1 + 0x99);
  }
  else {
    bVar1 = *(byte *)((int)param_1 + 0x99);
  }
  if ((int)((uint)bVar1 << 0x1d) < 0) {
    disableIRQinterrupts();
    *(byte *)((int)param_1 + 0x99) = *(byte *)((int)param_1 + 0x99) & 0xfb;
    enableIRQinterrupts();
    if (*param_1 != 0) {
      __pm_runtime_idle(*param_1,5);
      return;
    }
  }
  return;
}
