// 功能：返回表达式 *(undefined4 *)(&DAT_41eb25a0 + (param_1 * 7 + param_2) * 4) 的值。
// 名称：QRspec_getECCLength
// 地址：0x41ea9ad8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 QRspec_getECCLength(int param_1,int param_2)

{
  return *(undefined4 *)(&DAT_41eb25a0 + (param_1 * 7 + param_2) * 4);
}
