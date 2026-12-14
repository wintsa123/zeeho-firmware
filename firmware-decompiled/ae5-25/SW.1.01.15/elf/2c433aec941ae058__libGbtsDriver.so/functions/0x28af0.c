// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_001386ac，反编译提示：通过 DAT_001386ac + 8 处的函数指针间接调用。
// 名称：FUN_00028af0
// 地址：0x28af0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00028af0(void)

{
  undefined4 local_c [2];

  local_c[0] = 1;
  (**(code **)(DAT_001386ac + 8))(6,local_c);
  return;
}
