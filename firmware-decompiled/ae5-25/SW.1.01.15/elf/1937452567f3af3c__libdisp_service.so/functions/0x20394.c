// 功能：实现 SetDispSpanMode：设置、写入或发送数据；调用 dispctrl::DispControl::SetDispSpanMode、MID_DISP_SetDispSpanMode，返回处理结果。
// 名称：SetDispSpanMode
// 地址：0x20394
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetDispSpanMode(unsigned int, unsigned int) */

int dispctrl::DispControl::SetDispSpanMode(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_SetDispSpanMode(param_2);
  return -(uint)(iVar1 != 0);
}
