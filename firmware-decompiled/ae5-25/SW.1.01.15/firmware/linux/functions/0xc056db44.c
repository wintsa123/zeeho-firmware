// 功能：功能未能确认；可见对 enable_irq 的调用。
// 名称：gckOS_ResumeInterruptEx
// 地址：0xc056db44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_ResumeInterruptEx(int param_1,int param_2)

{
  enable_irq(*(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4 + 0xac));
  return 0;
}
