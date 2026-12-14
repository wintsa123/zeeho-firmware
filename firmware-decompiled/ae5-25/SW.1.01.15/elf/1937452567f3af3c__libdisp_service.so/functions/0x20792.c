// 功能：实现 Panel_Tool_WRITE：设置、写入或发送数据；调用 dispctrl::DispControl::Panel_Tool_WRITE、MID_DISP_Panel_Tool_WRITE，返回处理结果。
// 名称：Panel_Tool_WRITE
// 地址：0x20792
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Panel_Tool_WRITE(dispctrl::PanHeader*, unsigned char*, unsigned int) */

int __thiscall
dispctrl::DispControl::Panel_Tool_WRITE
          (DispControl *this,PanHeader *param_1,uchar *param_2,uint param_3)

{
  int iVar1;

  iVar1 = MID_DISP_Panel_Tool_WRITE(param_1,param_2,param_3,param_3,param_3);
  return -(uint)(iVar1 != 0);
}
