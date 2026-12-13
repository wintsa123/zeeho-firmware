// 功能：功能未能确认；可见对 pthread_once 的调用。
// 名称：FUN_00028834
// 地址：0x28834
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00028834(void)

{
  pthread_once((pthread_once_t *)&DAT_000423d8,(__init_routine *)&LAB_00027a2c_1);
  return DAT_000423cc;
}
