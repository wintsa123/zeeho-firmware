// 功能：实现 SetSaturation：设置、写入或发送数据；调用 dispctrl::DispControl::SetSaturation、MID_DISP_SetSaturation，返回处理结果。
// 名称：SetSaturation
// 地址：0x20280
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetSaturation(double, unsigned int) */

int dispctrl::DispControl::SetSaturation(double param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_SetSaturation(SUB84(param_1,0));
  return -(uint)(iVar1 != 0);
}
