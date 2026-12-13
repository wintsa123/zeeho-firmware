// 功能：功能未能确认；可见对 MID_DISP_Get_DispOutputRatio 的调用。
// 名称：Get_DispOutputRatio
// 地址：0x204ac
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Get_DispOutputRatio(unsigned int, unsigned int*, unsigned int) */

int __thiscall
dispctrl::DispControl::Get_DispOutputRatio
          (DispControl *this,uint param_1,uint *param_2,uint param_3)

{
  int iVar1;

  iVar1 = MID_DISP_Get_DispOutputRatio(param_1,param_2,param_3,param_3,param_3);
  return -(uint)(iVar1 != 0);
}
