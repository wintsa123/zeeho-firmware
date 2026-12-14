// 功能：实现 GetBrightness：查询、读取或获取所需数据；调用 dispctrl::DispControl::GetBrightness、MID_DISP_GetBrightness，返回处理结果。
// 名称：GetBrightness
// 地址：0x202e2
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetBrightness(unsigned char*, unsigned int) */

int dispctrl::DispControl::GetBrightness(uchar *param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_GetBrightness(param_2);
  return -(uint)(iVar1 != 0);
}
