// 功能：实现 GetCodecSize：检查条件或比较数据并返回判断结果；调用 dispctrl::DispControl::GetCodecSize、MID_DISP_GetCodecSize，返回处理结果。
// 名称：GetCodecSize
// 地址：0x20550
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::GetCodecSize(unsigned int, unsigned int*, unsigned int*) */

int __thiscall
dispctrl::DispControl::GetCodecSize(DispControl *this,uint param_1,uint *param_2,uint *param_3)

{
  int iVar1;

  iVar1 = MID_DISP_GetCodecSize(param_1,param_2,param_3,param_3,param_3);
  return -(uint)(iVar1 != 0);
}
