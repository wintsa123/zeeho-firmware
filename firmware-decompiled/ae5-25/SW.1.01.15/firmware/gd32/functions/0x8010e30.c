// 功能：调用单精度比较例程后组合输入双字，条件标志的返回方式待核。
// 名称：FUN_08010e30
// 地址：0x8010e30
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined8 FUN_08010e30(undefined4 param_1,undefined4 param_2)

{
  FUN_08010dc8();
  return CONCAT44(param_2,param_1);
}
