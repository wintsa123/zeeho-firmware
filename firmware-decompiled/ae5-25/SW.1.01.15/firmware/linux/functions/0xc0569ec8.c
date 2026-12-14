// 功能：galcore GPU 中断处理：调用 gckKERNEL_Notify(...,0,1) 通知硬件事件，成功则 up 唤醒信号量并返回 IRQ_HANDLED，否则返回未处理。
// 名称：isrRoutine
// 地址：0xc0569ec8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 isrRoutine(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = gckKERNEL_Notify(*(undefined4 *)(param_2 + 4),0,1);
  if (iVar1 == 0) {
    up(param_2 + 0xd0);
    return 1;
  }
  return 0;
}
