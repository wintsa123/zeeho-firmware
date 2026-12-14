// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001f8b0、software_interrupt，返回处理结果。
// 名称：FUN_0002064c
// 地址：0x2064c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

longlong FUN_0002064c(void)

{
  int local_18;
  int local_14;

  FUN_0001f8b0(&local_18,0,8);
  software_interrupt(0);
  return (longlong)local_18 * 1000000000 + (longlong)(local_14 * 1000);
}
