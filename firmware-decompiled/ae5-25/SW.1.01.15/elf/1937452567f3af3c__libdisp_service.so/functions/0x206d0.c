// 功能：实现 Get_Video_FCA：查询、读取或获取所需数据；调用 dispctrl::DispControl::Get_Video_FCA、MID_DISP_Get_Video_FCA，返回处理结果。
// 名称：Get_Video_FCA
// 地址：0x206d0
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::Get_Video_FCA(unsigned int, dispctrl::User_VPP_Favorite_Color*) */

int dispctrl::DispControl::Get_Video_FCA(uint param_1,User_VPP_Favorite_Color *param_2)

{
  int iVar1;
  undefined2 *in_r2;
  undefined4 in_r3;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 local_c;
  undefined2 uStack_a;

  uStack_a = (undefined2)((uint)in_r3 >> 0x10);
  local_14 = 0;
  uStack_12 = 0;
  uStack_10 = 0;
  uStack_e = 0;
  local_c = 0;
  iVar1 = MID_DISP_Get_Video_FCA(param_2,&local_14,in_r2,&uStack_12,param_1);
  in_r2[2] = uStack_10;
  *in_r2 = local_14;
  in_r2[1] = uStack_12;
  in_r2[3] = uStack_e;
  in_r2[4] = local_c;
  return -(uint)(iVar1 != 0);
}
