// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x10dcd、0x7fffffff，返回处理结果。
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
