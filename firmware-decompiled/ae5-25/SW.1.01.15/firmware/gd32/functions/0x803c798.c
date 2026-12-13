// 功能：依次初始化两组 I²C 控制器，分别设置初始化完成标志。
// 名称：FUN_0803c798
// 地址：0x803c798
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803c798(void)

{
  FUN_0803c6c4();
  DAT_20009af5 = 1;
  FUN_0803c720();
  DAT_20009af4 = 1;
  return;
}
