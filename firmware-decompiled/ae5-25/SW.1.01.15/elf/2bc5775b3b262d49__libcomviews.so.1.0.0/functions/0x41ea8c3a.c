// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：QRinput_getErrorCorrectionLevel
// 地址：0x41ea8c3a
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 QRinput_getErrorCorrectionLevel(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
