// 功能：功能未能确认；可见对 MID_DISP_Get_ClosedCaptionEnable 的调用。
// 名称：Get_ClosedCaptionEnable
// 地址：0x204d4
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Get_ClosedCaptionEnable(unsigned int*) */

int __thiscall dispctrl::DispControl::Get_ClosedCaptionEnable(DispControl *this,uint *param_1)

{
  int iVar1;

  iVar1 = MID_DISP_Get_ClosedCaptionEnable(param_1);
  return -(uint)(iVar1 != 0);
}
