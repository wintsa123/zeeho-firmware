// 功能：功能未能确认；可见返回表达式 uVar1 >> 0x10。
// 名称：FUN_0007caf0
// 地址：0x7caf0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

uint FUN_0007caf0(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1 * 0x10dcd + 1 & 0x7fffffff;
  *param_1 = uVar1;
  return uVar1 >> 0x10;
}
