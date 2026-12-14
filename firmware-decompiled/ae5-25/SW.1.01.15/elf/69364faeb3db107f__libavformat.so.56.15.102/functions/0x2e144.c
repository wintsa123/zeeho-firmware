// 功能：实现 avio_wl64：处理相关业务逻辑；调用 avio_wl32。
// 名称：avio_wl64
// 地址：0x2e144
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avio_wl64(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  avio_wl32(param_1,param_3);
  avio_wl32(param_1,param_4);
  return;
}
