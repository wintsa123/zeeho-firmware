// 功能：实现 core_sysdep_sleep：执行同步、等待或加解锁操作；操作全局量 LAB_0001975c。
// 名称：core_sysdep_sleep
// 地址：0x1a500
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_sysdep_sleep(int param_1)

{
  (*(code *)&LAB_0001975c)(param_1 * 1000);
  return;
}
