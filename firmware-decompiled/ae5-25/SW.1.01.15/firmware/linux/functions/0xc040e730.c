// 功能：功能未能确认；可见对 mmiocpy 的调用。
// 名称：dump_task_regs
// 地址：0xc040e730
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dump_task_regs(int param_1,void *param_2)

{
  mmiocpy(param_2,(void *)(*(int *)(param_1 + 4) + 0x1fb0),0x48);
  return 1;
}
