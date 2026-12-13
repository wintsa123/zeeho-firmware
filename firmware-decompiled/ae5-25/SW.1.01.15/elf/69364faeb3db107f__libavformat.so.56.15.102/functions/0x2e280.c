// 功能：功能未能确认；可见对 avio_wl16、avio_w8 的调用。
// 名称：avio_wl24
// 地址：0x2e280
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avio_wl24(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  avio_wl16(param_1,param_2 & 0xffff);
  avio_w8(param_1,(int)param_2 >> 0x10,extraout_r2,param_4);
  return;
}
