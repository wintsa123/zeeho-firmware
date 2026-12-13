// 功能：功能未能确认；可见对 MID_DISP_GetContrast 的调用。
// 名称：GetContrast
// 地址：0x202ba
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetContrast(unsigned char*, unsigned int) */

int dispctrl::DispControl::GetContrast(uchar *param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_GetContrast(param_2);
  return -(uint)(iVar1 != 0);
}
