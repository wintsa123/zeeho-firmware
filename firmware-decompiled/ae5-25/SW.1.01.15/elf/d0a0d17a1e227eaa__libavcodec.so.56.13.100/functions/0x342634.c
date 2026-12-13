// 功能：功能未能确认；可见对 av_get_exact_bits_per_sample 的调用。
// 名称：av_get_bits_per_sample
// 地址：0x342634
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_get_bits_per_sample(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0x11000:
  case 0x11001:
  case 0x11006:
  case 0x1100d:
  case 0x1100f:
    return 4;
  default:
    uVar1 = av_get_exact_bits_per_sample();
    return uVar1;
  case 0x11010:
    return 3;
  case 0x11011:
    return 2;
  }
}
