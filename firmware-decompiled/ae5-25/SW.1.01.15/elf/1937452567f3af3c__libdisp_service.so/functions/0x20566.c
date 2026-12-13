// 功能：功能未能确认；可见对 MID_DISP_GetSrcMemInfoEx 的调用。
// 名称：GetSrcMemInfoEx
// 地址：0x20566
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetSrcMemInfoEx(unsigned int, unsigned short*, unsigned short*, unsigned
   short*) */

int __thiscall
dispctrl::DispControl::GetSrcMemInfoEx
          (DispControl *this,uint param_1,ushort *param_2,ushort *param_3,ushort *param_4)

{
  int iVar1;

  iVar1 = MID_DISP_GetSrcMemInfoEx(param_1,param_2,param_3,param_4,param_3);
  return -(uint)(iVar1 != 0);
}
