// 功能：功能未能确认；可见对 MID_DISP_Set_System_NP_Format 的调用。
// 名称：Set_System_NP_Format
// 地址：0x20758
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Set_System_NP_Format(unsigned int) */

int __thiscall dispctrl::DispControl::Set_System_NP_Format(DispControl *this,uint param_1)

{
  int iVar1;

  iVar1 = MID_DISP_Set_System_NP_Format(param_1);
  return -(uint)(iVar1 != 0);
}
