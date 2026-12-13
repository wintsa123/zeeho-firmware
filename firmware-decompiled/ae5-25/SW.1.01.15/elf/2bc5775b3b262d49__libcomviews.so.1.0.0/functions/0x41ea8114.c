// 功能：返回表达式 *(undefined4 *)(&DAT_41eb2330 + param_1 * 0x14) 的值。
// 名称：MQRspec_getWidth
// 地址：0x41ea8114
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 MQRspec_getWidth(int param_1)

{
  return *(undefined4 *)(&DAT_41eb2330 + param_1 * 0x14);
}
