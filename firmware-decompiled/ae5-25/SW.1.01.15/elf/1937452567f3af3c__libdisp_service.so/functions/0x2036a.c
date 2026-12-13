// 功能：功能未能确认；可见对 MID_DISP_SetVideoSrcToDisp 的调用。
// 名称：SetVideoSrcToDisp
// 地址：0x2036a
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetVideoSrcToDisp(unsigned int, unsigned int) */

int dispctrl::DispControl::SetVideoSrcToDisp(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_SetVideoSrcToDisp(param_2);
  return -(uint)(iVar1 != 0);
}
