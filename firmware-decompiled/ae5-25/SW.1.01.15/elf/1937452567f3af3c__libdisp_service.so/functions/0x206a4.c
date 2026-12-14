// 功能：实现 Get_Video_Luma：查询、读取或获取所需数据；调用 dispctrl::DispControl::Get_Video_Luma、MID_DISP_Get_Video_Luma，返回处理结果。
// 名称：Get_Video_Luma
// 地址：0x206a4
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Get_Video_Luma(unsigned int, unsigned int*, unsigned int*) */

int __thiscall
dispctrl::DispControl::Get_Video_Luma(DispControl *this,uint param_1,uint *param_2,uint *param_3)

{
  int iVar1;

  iVar1 = MID_DISP_Get_Video_Luma(param_1,param_2,param_3,param_3,param_3);
  return -(uint)(iVar1 != 0);
}
