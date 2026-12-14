// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt，返回处理结果。
// 名称：FUN_0008a168
// 地址：0x8a168
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0008a168(void)

{
  software_interrupt(0);
  return 0xa505c00000000;
}
