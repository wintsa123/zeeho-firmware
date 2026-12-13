// 功能：功能未能确认；可见对 MID_DISP_GetSrcPlaneEnable 的调用。
// 名称：GetSrcPlaneEnable
// 地址：0x20608
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetSrcPlaneEnable(unsigned char*) */

int __thiscall dispctrl::DispControl::GetSrcPlaneEnable(DispControl *this,uchar *param_1)

{
  int iVar1;

  iVar1 = MID_DISP_GetSrcPlaneEnable(param_1);
  return -(uint)(iVar1 != 0);
}
