// 功能：交换两组寄存器中的双精度操作数，再跳到 0x80107f8 比较。
// 名称：FUN_080107e8
// 地址：0x80107e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080107e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_080107f8(param_3,param_4,param_1,param_2);
  return;
}
