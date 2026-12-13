// 功能：功能未能确认；可见对 MID_DISP_SetSupFrontPanelLayerOFF 的调用。
// 名称：SetSupFrontPanelLayerOFF
// 地址：0x20726
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetSupFrontPanelLayerOFF() */

int dispctrl::DispControl::SetSupFrontPanelLayerOFF(void)

{
  int iVar1;

  iVar1 = MID_DISP_SetSupFrontPanelLayerOFF();
  return -(uint)(iVar1 != 0);
}
