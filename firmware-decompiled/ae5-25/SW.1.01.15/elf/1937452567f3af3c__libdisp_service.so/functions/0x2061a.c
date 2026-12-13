// 功能：功能未能确认；可见对 MID_DISP_GetDispEnableEx 的调用。
// 名称：GetDispEnableEx
// 地址：0x2061a
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetDispEnableEx(unsigned int, unsigned char*) */

int dispctrl::DispControl::GetDispEnableEx(uint param_1,uchar *param_2)

{
  int iVar1;

  iVar1 = MID_DISP_GetDispEnableEx(param_2);
  return -(uint)(iVar1 != 0);
}
