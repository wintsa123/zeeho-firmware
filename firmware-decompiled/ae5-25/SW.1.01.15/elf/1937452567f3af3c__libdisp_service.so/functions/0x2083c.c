// 功能：功能未能确认；可见对 MID_DISP_SetSharpness 的调用。
// 名称：SetSharpness
// 地址：0x2083c
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetSharpness(unsigned char) */

int __thiscall dispctrl::DispControl::SetSharpness(DispControl *this,uchar param_1)

{
  int iVar1;

  iVar1 = MID_DISP_SetSharpness(param_1);
  return -(uint)(iVar1 != 0);
}
