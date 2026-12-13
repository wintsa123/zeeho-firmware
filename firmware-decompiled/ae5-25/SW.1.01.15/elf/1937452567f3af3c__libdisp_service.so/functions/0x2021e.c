// 功能：功能未能确认；可见对 MID_DISP_DisableOsdScaling 的调用。
// 名称：DisableOsdScaling
// 地址：0x2021e
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::DisableOsdScaling(int) */

int __thiscall dispctrl::DispControl::DisableOsdScaling(DispControl *this,int param_1)

{
  int iVar1;

  iVar1 = MID_DISP_DisableOsdScaling(param_1);
  return -(uint)(iVar1 != 0);
}
