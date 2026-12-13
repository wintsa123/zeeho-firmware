// 功能：功能未能确认；可见对 avio_wb16、avio_w8 的调用。
// 名称：avio_wb24
// 地址：0x2e298
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avio_wb24(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  avio_wb16(param_1,(int)param_2 >> 8);
  avio_w8(param_1,param_2 & 0xff,extraout_r2,param_4);
  return;
}
