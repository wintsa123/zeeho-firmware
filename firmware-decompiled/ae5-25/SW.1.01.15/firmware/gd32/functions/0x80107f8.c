// 功能：调用 0x801076c 后用比较指令设置条件标志，再恢复 r0 和 PC，比较结果由调用方读取标志。
// 名称：FUN_080107f8
// 地址：0x80107f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_080107f8(undefined4 param_1)

{
  FUN_0801076c();
  return param_1;
}
