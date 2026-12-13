// 功能：功能未能确认；可见对 request_threaded_irq 的调用。
// 名称：gckGALDEVICE_Setup_ISR_VG
// 地址：0xc056aadc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckGALDEVICE_Setup_ISR_VG(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  if ((*(int *)(param_1 + 0xb4) < 0) ||
     (iVar1 = request_threaded_irq
                        (*(int *)(param_1 + 0xb4),0xc0569a71,0,0,"galcore interrupt service for 2D",
                         param_1), iVar1 != 0)) {
    return 0xfffffff9;
  }
  *(undefined4 *)(param_1 + 0xc0) = 1;
  return 0;
}
