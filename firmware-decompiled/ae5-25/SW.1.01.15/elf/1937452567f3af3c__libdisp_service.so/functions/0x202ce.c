// 功能：实现 SetBrightness：设置、写入或发送数据；调用 dispctrl::DispControl::SetBrightness、MID_DISP_SetBrightness，返回处理结果。
// 名称：SetBrightness
// 地址：0x202ce
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetBrightness(unsigned char, unsigned int) */

int dispctrl::DispControl::SetBrightness(uchar param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_SetBrightness(param_2);
  return -(uint)(iVar1 != 0);
}
