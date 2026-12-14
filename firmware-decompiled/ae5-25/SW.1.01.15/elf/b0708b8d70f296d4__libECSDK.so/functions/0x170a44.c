// 功能：实现 EC_Usleep：处理相关业务逻辑；操作全局量 LAB_000e1718。
// 名称：EC_Usleep
// 地址：0x170a44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_Usleep(void)

{
  (*(code *)&LAB_000e1718)();
  return;
}
