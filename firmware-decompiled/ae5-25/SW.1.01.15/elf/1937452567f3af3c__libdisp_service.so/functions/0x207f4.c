// 功能：功能未能确认；可见对 MID_TVD_SetContrast 的调用。
// 名称：Set_TVD_Contrast
// 地址：0x207f4
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Set_TVD_Contrast(unsigned char) */

int __thiscall dispctrl::DispControl::Set_TVD_Contrast(DispControl *this,uchar param_1)

{
  int iVar1;

  iVar1 = MID_TVD_SetContrast(param_1);
  return -(uint)(iVar1 != 0);
}
