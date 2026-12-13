// 功能：功能未能确认；可见对 MID_DISP_Black_Panel 的调用。
// 名称：Black_Panel
// 地址：0x20408
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Black_Panel(unsigned int) */

int __thiscall dispctrl::DispControl::Black_Panel(DispControl *this,uint param_1)

{
  int iVar1;

  iVar1 = MID_DISP_Black_Panel(param_1);
  return -(uint)(iVar1 != 0);
}
