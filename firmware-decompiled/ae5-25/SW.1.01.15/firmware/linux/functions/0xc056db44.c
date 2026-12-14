// 功能：图形驱动系统接口按核心编号恢复对应中断。
// 名称：gckOS_ResumeInterruptEx
// 地址：0xc056db44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_ResumeInterruptEx(int param_1,int param_2)

{
  enable_irq(*(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 4 + 0xac));
  return 0;
}
