// 功能：实现 SetSupFrontPanelLayerON：设置、写入或发送数据；调用 dispctrl::DispControl::SetSupFrontPanelLayerON、MID_DISP_SetSupFrontPanelLayerON，返回处理结果。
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
