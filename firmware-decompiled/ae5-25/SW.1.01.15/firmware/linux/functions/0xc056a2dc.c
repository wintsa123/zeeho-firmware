// 功能：功能未能确认；可见对 free_irq 的调用。
// 名称：gckGALDEVICE_Release_ISR_2D
// 地址：0xc056a2dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckGALDEVICE_Release_ISR_2D(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0xbc) == 0) {
    return 0;
  }
  free_irq(*(undefined4 *)(param_1 + 0xb0),param_1);
  *(undefined4 *)(param_1 + 0xbc) = 0;
  return 0;
}
