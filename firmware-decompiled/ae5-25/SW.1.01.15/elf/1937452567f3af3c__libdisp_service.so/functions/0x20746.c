// 功能：实现 Set_CVBS_Channel_Switch：设置、写入或发送数据；调用 dispctrl::DispControl::Set_CVBS_Channel_Switch、MID_DISP_Set_CVBS_DAC_Switch，返回处理结果。
// 名称：Set_CVBS_Channel_Switch
// 地址：0x20746
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Set_CVBS_Channel_Switch(unsigned int) */

int __thiscall dispctrl::DispControl::Set_CVBS_Channel_Switch(DispControl *this,uint param_1)

{
  int iVar1;

  iVar1 = MID_DISP_Set_CVBS_DAC_Switch(param_1);
  return -(uint)(iVar1 != 0);
}
