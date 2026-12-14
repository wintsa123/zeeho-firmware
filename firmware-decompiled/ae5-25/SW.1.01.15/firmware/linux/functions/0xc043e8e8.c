// 功能：标记 IRQ 位图：mutex_lock 后直接用 bitmap_set 置位指定 IRQ 号并解锁。
// 名称：irq_mark_irq
// 地址：0xc043e8e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_mark_irq(undefined4 param_1)

{
  mutex_lock(&DAT_c080c634);
  bitmap_set(0xc083e568,param_1,1);
  mutex_unlock(&DAT_c080c634);
  return;
}
