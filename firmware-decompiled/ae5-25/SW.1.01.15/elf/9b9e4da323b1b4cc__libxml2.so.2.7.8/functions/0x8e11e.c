// 功能：返回表达式 param_1 - 0x2400U < 0x40 的值。
// 名称：xmlUCSIsControlPictures
// 地址：0x8e11e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsControlPictures(int param_1)

{
  return param_1 - 0x2400U < 0x40;
}
