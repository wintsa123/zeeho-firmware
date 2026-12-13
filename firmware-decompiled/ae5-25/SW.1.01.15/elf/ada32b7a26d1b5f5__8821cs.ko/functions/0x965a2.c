// 功能：将调用转交给 rtw_sec_write_cam。
// 名称：rtw_sec_clr_cam_ent
// 地址：0x965a2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sec_clr_cam_ent(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_sec_write_cam(param_1,(param_2 & 0x1f) << 3,0,param_4,param_4);
  return;
}
