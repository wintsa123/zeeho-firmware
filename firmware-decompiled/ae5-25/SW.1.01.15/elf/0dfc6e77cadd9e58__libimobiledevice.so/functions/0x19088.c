// 功能：实现 mutex_init：执行同步、等待或加解锁操作；操作全局量 LAB_00017238。
// 名称：mutex_init
// 地址：0x19088
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void mutex_init(undefined4 param_1)

{
  (*(code *)&LAB_00017238)(param_1,0);
  return;
}
