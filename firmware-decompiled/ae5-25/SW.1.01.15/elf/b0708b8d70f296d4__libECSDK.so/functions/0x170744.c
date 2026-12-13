// 功能：功能未能确认；可见函数指针操作。
// 名称：ecUtil_sleep
// 地址：0x170744
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecUtil_sleep(int param_1)

{
  (*(code *)&LAB_000e1718)(param_1 * 1000);
  return;
}
