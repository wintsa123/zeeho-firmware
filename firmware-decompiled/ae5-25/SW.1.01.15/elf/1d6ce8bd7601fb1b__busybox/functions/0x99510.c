// 功能：返回表达式 (param_1 & 0xff) << 8 | param_1 >> 8 & 0xff 的值。
// 名称：FUN_00099510
// 地址：0x99510
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00099510(uint param_1)

{
  return (param_1 & 0xff) << 8 | param_1 >> 8 & 0xff;
}
