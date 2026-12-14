// 功能：返回微 QR 指定编码模式/版本的长度指示位数。
// 名称：MQRspec_lengthIndicator
// 地址：0x41ea8124
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 MQRspec_lengthIndicator(int param_1,int param_2)

{
  return *(undefined4 *)(&DAT_41eb2394 + (param_2 + -1 + param_1 * 4) * 4);
}
