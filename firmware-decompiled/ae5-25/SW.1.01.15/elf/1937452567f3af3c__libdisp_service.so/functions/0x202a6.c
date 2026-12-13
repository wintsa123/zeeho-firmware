// 功能：功能未能确认；可见对 MID_DISP_SetContrast 的调用。
// 名称：SetContrast
// 地址：0x202a6
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetContrast(unsigned char, unsigned int) */

int dispctrl::DispControl::SetContrast(uchar param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_SetContrast(param_2);
  return -(uint)(iVar1 != 0);
}
