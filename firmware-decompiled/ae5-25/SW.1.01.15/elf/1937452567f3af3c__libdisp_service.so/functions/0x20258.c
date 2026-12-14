// 功能：实现 SetHue：设置、写入或发送数据；调用 dispctrl::DispControl::SetHue、MID_DISP_SetHue，返回处理结果。
// 名称：SetHue
// 地址：0x20258
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SetHue(unsigned int, unsigned int) */

int dispctrl::DispControl::SetHue(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_SetHue(param_2);
  return -(uint)(iVar1 != 0);
}
