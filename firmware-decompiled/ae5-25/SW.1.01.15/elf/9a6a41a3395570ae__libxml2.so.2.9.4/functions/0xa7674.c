// 功能：返回表达式 param_1 - 0xe00U < 0x80 的值。
// 名称：xmlUCSIsThai
// 地址：0xa7674
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlUCSIsThai(int param_1)

{
  return param_1 - 0xe00U < 0x80;
}
