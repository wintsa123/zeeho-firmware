// 功能：实现 GetSrcPlaneEnable：初始化、分配或创建对象并建立所需关联；调用 dispctrl::DispControl::GetSrcPlaneEnable、MID_DISP_GetSrcPlaneEnable，返回处理结果。
// 名称：GetSrcPlaneEnable
// 地址：0x20608
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetSrcPlaneEnable(unsigned char*) */

int __thiscall dispctrl::DispControl::GetSrcPlaneEnable(DispControl *this,uchar *param_1)

{
  int iVar1;

  iVar1 = MID_DISP_GetSrcPlaneEnable(param_1);
  return -(uint)(iVar1 != 0);
}
