// 功能：功能未能确认；可见对 MID_DISP_PQ_Tool_READ 的调用。
// 名称：PQ_Tool_READ
// 地址：0x207a8
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::PQ_Tool_READ(dispctrl::PqHeader*, unsigned char*) */

int dispctrl::DispControl::PQ_Tool_READ(PqHeader *param_1,uchar *param_2)

{
  int iVar1;

  iVar1 = MID_DISP_PQ_Tool_READ(param_2);
  return -(uint)(iVar1 != 0);
}
