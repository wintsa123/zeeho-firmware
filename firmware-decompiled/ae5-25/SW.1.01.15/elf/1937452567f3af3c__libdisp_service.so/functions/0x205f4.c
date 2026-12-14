// 功能：实现 GetDispFrmRate：查询、读取或获取所需数据；调用 dispctrl::DispControl::GetDispFrmRate、MID_DISP_GetDispFrmRate，返回处理结果。
// 名称：GetDispFrmRate
// 地址：0x205f4
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetDispFrmRate(unsigned int*, unsigned int) */

int dispctrl::DispControl::GetDispFrmRate(uint *param_1,uint param_2)

{
  int iVar1;

  iVar1 = MID_DISP_GetDispFrmRate(param_2);
  return -(uint)(iVar1 != 0);
}
