// 功能：功能未能确认；可见对 MID_DISP_GetATGFormat 的调用。
// 名称：GetATGFormat
// 地址：0x20656
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetATGFormat(unsigned int*) */

int __thiscall dispctrl::DispControl::GetATGFormat(DispControl *this,uint *param_1)

{
  int iVar1;

  iVar1 = MID_DISP_GetATGFormat(param_1);
  return -(uint)(iVar1 != 0);
}
