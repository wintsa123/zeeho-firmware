// 功能：返回表达式 param_1 - 0xc00U < 0x80 的值。
// 名称：xmlUCSIsTelugu
// 地址：0x8e626
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool xmlUCSIsTelugu(int param_1)

{
  return param_1 - 0xc00U < 0x80;
}
