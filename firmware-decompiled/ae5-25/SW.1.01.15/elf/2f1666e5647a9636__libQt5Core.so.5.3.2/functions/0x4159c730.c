// 功能：功能未能确认；可见返回表达式 param_1 == 0x5f。
// 名称：FUN_4159c730
// 地址：0x4159c730
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4159c730(uint param_1)

{
  if (((param_1 & 0xffffffdf) - 0x41 < 0x1a) || (param_1 - 0x30 < 10)) {
    return true;
  }
  return param_1 == 0x5f;
}
