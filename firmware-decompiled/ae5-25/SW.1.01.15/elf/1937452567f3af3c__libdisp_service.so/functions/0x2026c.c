// 功能：功能未能确认；可见对 MID_DISP_GetHue 的调用。
// 名称：GetHue
// 地址：0x2026c
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetHue(unsigned int*, unsigned int) */

int dispctrl::DispControl::GetHue(uint *param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_GetHue(param_2);
  return -(uint)(iVar1 != 0);
}
