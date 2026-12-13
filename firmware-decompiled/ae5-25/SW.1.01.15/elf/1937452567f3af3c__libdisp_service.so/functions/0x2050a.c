// 功能：功能未能确认；可见对 MID_DISP_GetDispAspect 的调用。
// 名称：GetDispAspect
// 地址：0x2050a
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetDispAspect(unsigned char*, unsigned char*, unsigned int*) */

int __thiscall
dispctrl::DispControl::GetDispAspect(DispControl *this,uchar *param_1,uchar *param_2,uint *param_3)

{
  int iVar1;

  iVar1 = MID_DISP_GetDispAspect(param_1,param_2,param_3,param_3,param_3);
  return -(uint)(iVar1 != 0);
}
