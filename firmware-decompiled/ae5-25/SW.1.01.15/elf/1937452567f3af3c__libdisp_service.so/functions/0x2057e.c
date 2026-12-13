// 功能：功能未能确认；可见对 MID_DISP_GetExtScanInfo 的调用。
// 名称：GetExtScanInfo
// 地址：0x2057e
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetExtScanInfo(unsigned int, unsigned char*) */

int dispctrl::DispControl::GetExtScanInfo(uint param_1,uchar *param_2)

{
  int iVar1;

  iVar1 = MID_DISP_GetExtScanInfo(param_2);
  return -(uint)(iVar1 != 0);
}
