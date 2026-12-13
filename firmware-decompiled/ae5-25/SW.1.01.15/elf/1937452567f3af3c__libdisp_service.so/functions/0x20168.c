// 功能：功能未能确认；可见对 MID_DISP_SetExtScanInfo 的调用。
// 名称：SetExtScanInfo
// 地址：0x20168
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetExtScanInfo(unsigned char, unsigned int, unsigned char*) */

int __thiscall
dispctrl::DispControl::SetExtScanInfo(DispControl *this,uchar param_1,uint param_2,uchar *param_3)

{
  int iVar1;

  iVar1 = MID_DISP_SetExtScanInfo(param_1,param_2,param_3,param_3,param_3);
  return -(uint)(iVar1 != 0);
}
