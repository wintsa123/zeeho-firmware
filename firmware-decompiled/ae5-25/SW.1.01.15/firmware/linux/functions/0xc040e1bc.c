// 功能：检查 ARM 条件码：条件码 0xf 返回 2，其余查条件表结合 cpsr 条件标志返回 0 或 1
// 名称：arm_check_condition
// 地址：0xc040e1bc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint arm_check_condition(uint param_1,uint param_2)

{
  uint uVar1;

  if (param_1 >> 0x1c == 0xf) {
    uVar1 = 2;
  }
  else {
    uVar1 = (int)(uint)*(ushort *)(&DAT_c06cf1ac + (param_1 >> 0x1c) * 2) >> (param_2 >> 0x1c) & 1;
  }
  return uVar1;
}
