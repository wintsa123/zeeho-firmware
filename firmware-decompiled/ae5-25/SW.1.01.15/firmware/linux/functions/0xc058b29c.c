// 功能：开关设备 autosuspend：关中断设置 use_autosuspend 标志并更新挂起定时器。
// 名称：__pm_runtime_use_autosuspend
// 地址：0xc058b29c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __pm_runtime_use_autosuspend(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  disableIRQinterrupts();
  bVar1 = *(byte *)(param_1 + 0x99);
  *(byte *)(param_1 + 0x99) = bVar1 & 0xf7 | (param_2 & 1) << 3;
  update_autosuspend(param_1,*(undefined4 *)(param_1 + 0xa8),(bVar1 & 0xf) >> 3,param_4,param_4);
  enableIRQinterrupts();
  return;
}
