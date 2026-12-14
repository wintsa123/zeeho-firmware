// 功能：实现 Set_TVD_Saturation：设置、写入或发送数据；调用 dispctrl::DispControl::Set_TVD_Saturation、MID_TVD_SetSaturation，返回处理结果。
// 名称：Set_TVD_Saturation
// 地址：0x20818
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Set_TVD_Saturation(unsigned char) */

int __thiscall dispctrl::DispControl::Set_TVD_Saturation(DispControl *this,uchar param_1)

{
  int iVar1;

  iVar1 = MID_TVD_SetSaturation(param_1);
  return -(uint)(iVar1 != 0);
}
