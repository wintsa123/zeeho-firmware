// 功能：功能未能确认；可见调用方 curl_multi_add_handle。
// 名称：FUN_000350f0
// 地址：0x350f0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000350f0(undefined4 *param_1,undefined4 param_2)

{
  param_1[2] = param_2;
  param_1[3] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
