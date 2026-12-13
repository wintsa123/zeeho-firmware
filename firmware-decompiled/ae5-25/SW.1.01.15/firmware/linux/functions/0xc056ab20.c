// 功能：功能未能确认；可见对 free_irq 的调用。
// 名称：gckGALDEVICE_Release_ISR_VG
// 地址：0xc056ab20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckGALDEVICE_Release_ISR_VG(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0xc0) == 0) {
    return 0;
  }
  free_irq(*(undefined4 *)(param_1 + 0xb4),param_1);
  *(undefined4 *)(param_1 + 0xc0) = 0;
  return 0;
}
