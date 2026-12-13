// 功能：返回表达式 (param_1 & 3) >> 1 | (param_1 & 1) << 1 的值。
// 名称：FUN_41b62fca
// 地址：0x41b62fca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41b62fca(uint param_1)

{
  return (param_1 & 3) >> 1 | (param_1 & 1) << 1;
}
