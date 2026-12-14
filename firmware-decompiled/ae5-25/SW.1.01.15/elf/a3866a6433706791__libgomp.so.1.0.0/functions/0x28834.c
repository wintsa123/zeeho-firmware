// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_once，操作全局量 DAT_000423d8、LAB_00027a2c_1，返回处理结果。
// 名称：FUN_00028834
// 地址：0x28834
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00028834(void)

{
  pthread_once((pthread_once_t *)&DAT_000423d8,(__init_routine *)&LAB_00027a2c_1);
  return DAT_000423cc;
}
