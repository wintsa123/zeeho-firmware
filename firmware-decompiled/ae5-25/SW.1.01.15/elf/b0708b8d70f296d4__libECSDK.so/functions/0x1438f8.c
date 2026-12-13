// 功能：功能未能确认；可见函数指针操作。
// 名称：sleep
// 地址：0x1438f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::sleep(unsigned int) */

void CarbitECSDK::Util::sleep(uint param_1)

{
  (*(code *)&LAB_000e1718)(param_1 * 1000);
  return;
}
