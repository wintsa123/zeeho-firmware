// 功能：实现 SetSupFrontPanelLayerOFF：设置、写入或发送数据；调用 dispctrl::DispControl::SetSupFrontPanelLayerOFF、MID_DISP_SetSupFrontPanelLayerOFF，返回处理结果。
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
