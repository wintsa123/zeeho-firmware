// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00078b7c，返回处理结果。
// 名称：FUN_00078c28
// 地址：0x78c28
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00078c28(void)

{
  uint uVar1;

  uVar1 = FUN_00078b7c();
  return (uVar1 >> 1) + 1;
}
