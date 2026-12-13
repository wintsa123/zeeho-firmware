// 功能：功能未能确认；通过 param_1 + 0x268 处的函数指针间接调用。
// 名称：nand_check_wp.part.0
// 地址：0xc05aedc8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nand_check_wp_part_0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  (**(code **)(param_1 + 0x268))(param_1,0x70,0xffffffff,0xffffffff,param_4);
  uVar1 = (**(code **)(param_1 + 0x240))(param_1);
  return ((uVar1 ^ 0x80) & 0xff) >> 7;
}
