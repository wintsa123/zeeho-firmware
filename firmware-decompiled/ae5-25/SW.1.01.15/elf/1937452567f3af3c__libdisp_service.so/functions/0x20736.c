// 功能：功能未能确认；可见对 MID_DISP_PQ_Disable 的调用。
// 名称：PQ_Disable
// 地址：0x20736
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::PQ_Disable() */

int dispctrl::DispControl::PQ_Disable(void)

{
  int iVar1;

  iVar1 = MID_DISP_PQ_Disable();
  return -(uint)(iVar1 != 0);
}
