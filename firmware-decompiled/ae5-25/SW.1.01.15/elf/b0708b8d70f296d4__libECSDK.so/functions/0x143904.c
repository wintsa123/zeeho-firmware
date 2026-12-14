// 功能：实现 usleep：处理相关业务逻辑；调用 CarbitECSDK::Util::usleep，操作全局量 LAB_000e1718，返回处理结果。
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
