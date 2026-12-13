// 功能：功能未能确认；可见函数指针操作。
// 名称：usleep
// 地址：0x143904
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::usleep(unsigned int) */

void CarbitECSDK::Util::usleep(uint param_1)

{
  (*(code *)&LAB_000e1718)(param_1);
  return;
}
