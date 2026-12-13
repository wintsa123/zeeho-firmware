// 功能：功能未能确认；可见对 MID_DISP_SetOverscanMode 的调用。
// 名称：Set_OverscanMode
// 地址：0x2076a
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Set_OverscanMode(unsigned int) */

int __thiscall dispctrl::DispControl::Set_OverscanMode(DispControl *this,uint param_1)

{
  int iVar1;

  iVar1 = MID_DISP_SetOverscanMode(param_1);
  return -(uint)(iVar1 != 0);
}
