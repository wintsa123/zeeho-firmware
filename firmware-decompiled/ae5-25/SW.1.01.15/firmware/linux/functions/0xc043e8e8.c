// 功能：功能未能确认；可见对 mutex_lock、bitmap_set 的调用。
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
