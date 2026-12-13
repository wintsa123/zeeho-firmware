// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：avcodec_descriptor_next
// 地址：0xb0f08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined * avcodec_descriptor_next(int param_1)

{
  if (param_1 == 0) {
    return &DAT_005aeba0;
  }
  if ((uint)((param_1 + -0x5aeba0 >> 3) * -0x55555555) < 0x18e) {
    return (undefined *)(param_1 + 0x18);
  }
  return (undefined *)0x0;
}
