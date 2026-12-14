// 功能：图形驱动系统接口通过 enable_irq 恢复图形核心中断。
// 名称：gckOS_ResumeInterrupt
// 地址：0xc056db34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_ResumeInterrupt(int param_1)

{
  enable_irq(*(undefined4 *)(*(int *)(param_1 + 4) + 0xac));
  return 0;
}
