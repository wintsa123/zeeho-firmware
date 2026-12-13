// 功能：功能未能确认；可见对 avio_wb32 的调用。
// 名称：avio_wb64
// 地址：0x2e15c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avio_wb64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  avio_wb32(param_1,param_4);
  avio_wb32(param_1,param_3);
  return;
}
