// 功能：功能未能确认；可见对 MID_DISP_SetBrightness 的调用。
// 名称：SetBrightness
// 地址：0x202ce
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetBrightness(unsigned char, unsigned int) */

int dispctrl::DispControl::SetBrightness(uchar param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_SetBrightness(param_2);
  return -(uint)(iVar1 != 0);
}
