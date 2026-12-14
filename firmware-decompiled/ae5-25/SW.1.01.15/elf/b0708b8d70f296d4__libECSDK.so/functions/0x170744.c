// 功能：实现 ecUtil_sleep：执行同步、等待或加解锁操作；操作全局量 LAB_000e1718。
// 名称：ecUtil_sleep
// 地址：0x170744
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecUtil_sleep(int param_1)

{
  (*(code *)&LAB_000e1718)(param_1 * 1000);
  return;
}
