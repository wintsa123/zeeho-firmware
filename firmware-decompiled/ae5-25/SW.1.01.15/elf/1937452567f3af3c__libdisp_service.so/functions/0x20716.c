// 功能：功能未能确认；可见对 MID_DISP_SetSupFrontPanelLayerON 的调用。
// 名称：SetSupFrontPanelLayerON
// 地址：0x20716
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetSupFrontPanelLayerON() */

int dispctrl::DispControl::SetSupFrontPanelLayerON(void)

{
  int iVar1;

  iVar1 = MID_DISP_SetSupFrontPanelLayerON();
  return -(uint)(iVar1 != 0);
}
