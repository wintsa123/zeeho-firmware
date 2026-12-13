// 功能：将 param_1 写入 DAT_0036efcc。
// 名称：ec_set_logPrintCallback
// 地址：0x1840dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_set_logPrintCallback(undefined4 param_1)

{
  DAT_0036efcc = param_1;
  return;
}
