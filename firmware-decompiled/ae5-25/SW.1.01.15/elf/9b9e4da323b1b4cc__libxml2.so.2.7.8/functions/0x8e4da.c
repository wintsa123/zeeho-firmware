// 功能：功能未能确认。
// 名称：xmlUCSIsPrivateUse
// 地址：0x8e4da
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsPrivateUse(int param_1)

{
  if (param_1 - 0xe000U < 0x1900) {
    return true;
  }
  return param_1 - 0xf0000U < 0x20000;
}
