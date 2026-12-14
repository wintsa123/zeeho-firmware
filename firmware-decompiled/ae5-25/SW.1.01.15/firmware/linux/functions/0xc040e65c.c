// 功能：exec 时清理线程 FPU 状态：清零任务 0x4c/0x68 区域、重置 CP15 协处理器访问控制并通知线程 notifier 链
// 名称：flush_thread
// 地址：0xc040e65c
// 组件：Linux
// 反编译器：Ghidra 12.2

void flush_thread(void)

{
  undefined4 in_r3;
  uint uVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uStack_10;

  uVar1 = (uint)&uStack_10 & 0xffffe000;
  uStack_10 = in_r3;
  __memzero(uVar1 + 0x4c,0x10);
  __memzero(uVar1 + 0x68,0x8c);
  *(undefined4 *)(((uint)&uStack_10 & 0xffffe000) + 0x5c) = 0;
  coprocessor_moveto(0xf,0,3,0,in_cr13,in_cr0);
  coprocessor_moveto(0xf,0,2,0,in_cr13,in_cr0);
  atomic_notifier_call_chain(0xc0836088,0,uVar1,uStack_10);
  return;
}
