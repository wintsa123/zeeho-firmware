// 功能：实现 GetVideoSrcToDisp：查询、读取或获取所需数据；调用 dispctrl::DispControl::GetVideoSrcToDisp、MID_DISP_GetVideoSrcToDisp，返回处理结果。
// 名称：GetVideoSrcToDisp
// 地址：0x2067c
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetVideoSrcToDisp(unsigned int*, unsigned int) */

int dispctrl::DispControl::GetVideoSrcToDisp(uint *param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_GetVideoSrcToDisp(param_2);
  return -(uint)(iVar1 != 0);
}
