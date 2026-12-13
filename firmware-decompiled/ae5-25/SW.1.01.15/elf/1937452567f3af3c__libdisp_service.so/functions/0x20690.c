// 功能：功能未能确认；可见对 MID_DISP_GetDispSpanMode 的调用。
// 名称：GetDispSpanMode
// 地址：0x20690
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetDispSpanMode(unsigned int, unsigned int*) */

int dispctrl::DispControl::GetDispSpanMode(uint param_1,uint *param_2)

{
  int iVar1;

  iVar1 = MID_DISP_GetDispSpanMode(param_2);
  return -(uint)(iVar1 != 0);
}
