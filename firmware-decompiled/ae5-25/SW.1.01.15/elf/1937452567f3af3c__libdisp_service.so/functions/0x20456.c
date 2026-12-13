// 功能：功能未能确认；可见对 MID_DISP_Set_DisplayMode 的调用。
// 名称：Set_DisplayMode
// 地址：0x20456
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Set_DisplayMode(unsigned int, unsigned int) */

int dispctrl::DispControl::Set_DisplayMode(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_Set_DisplayMode(param_2);
  return -(uint)(iVar1 != 0);
}
