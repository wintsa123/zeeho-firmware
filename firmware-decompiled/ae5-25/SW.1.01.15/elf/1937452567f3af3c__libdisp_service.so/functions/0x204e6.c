// 功能：功能未能确认；可见对 MID_DISP_Scene_Select 的调用。
// 名称：Scene_Select
// 地址：0x204e6
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Scene_Select(unsigned int) */

int __thiscall dispctrl::DispControl::Scene_Select(DispControl *this,uint param_1)

{
  int iVar1;

  iVar1 = MID_DISP_Scene_Select(param_1);
  return -(uint)(iVar1 != 0);
}
