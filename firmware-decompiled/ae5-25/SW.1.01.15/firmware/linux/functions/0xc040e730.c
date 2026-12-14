// 功能：导出任务寄存器快照：从 task->thread.regs 附近复制 0x48 字节到输出缓冲并返回 1
// 名称：dump_task_regs
// 地址：0xc040e730
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dump_task_regs(int param_1,void *param_2)

{
  mmiocpy(param_2,(void *)(*(int *)(param_1 + 4) + 0x1fb0),0x48);
  return 1;
}
