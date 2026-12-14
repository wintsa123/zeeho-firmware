// 功能：实现 Gamma_Change：处理相关业务逻辑；调用 dispctrl::DispControl::Gamma_Change、MID_DISP_Gamma_Change，返回处理结果。
// 名称：Gamma_Change
// 地址：0x204f8
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Gamma_Change(unsigned int) */

int __thiscall dispctrl::DispControl::Gamma_Change(DispControl *this,uint param_1)

{
  int iVar1;

  iVar1 = MID_DISP_Gamma_Change(param_1);
  return -(uint)(iVar1 != 0);
}
