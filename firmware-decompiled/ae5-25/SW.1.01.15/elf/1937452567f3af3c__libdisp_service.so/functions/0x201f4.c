// 功能：功能未能确认；可见对 MID_DISP_EnableOsdScaling 的调用。
// 名称：EnableOsdScaling
// 地址：0x201f4
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::EnableOsdScaling(int, void*, unsigned short, unsigned short, unsigned
   short, unsigned short) */

int __thiscall
dispctrl::DispControl::EnableOsdScaling
          (DispControl *this,int param_1,void *param_2,ushort param_3,ushort param_4,ushort param_5,
          ushort param_6)

{
  int iVar1;

  iVar1 = MID_DISP_EnableOsdScaling(param_1,param_2,param_3,param_4,param_5,param_6,param_2);
  return -(uint)(iVar1 != 0);
}
