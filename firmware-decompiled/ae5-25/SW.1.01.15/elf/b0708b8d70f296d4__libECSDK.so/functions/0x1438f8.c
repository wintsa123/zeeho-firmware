// 功能：实现 sleep：执行同步、等待或加解锁操作；调用 CarbitECSDK::Util::sleep，操作全局量 LAB_000e1718，返回处理结果。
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
