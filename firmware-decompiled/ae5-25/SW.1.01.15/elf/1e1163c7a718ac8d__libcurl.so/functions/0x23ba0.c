// 功能：功能未能确认；可见调用方 curl_easy_duphandle。
// 名称：FUN_00023ba0
// 地址：0x23ba0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00023ba0(undefined4 *param_1,undefined4 param_2)

{
  param_1[3] = param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}
