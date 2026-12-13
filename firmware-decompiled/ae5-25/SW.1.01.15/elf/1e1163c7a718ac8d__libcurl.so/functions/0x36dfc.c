// 功能：将调用转交给 curl_mvsnprintf。
// 名称：curl_msnprintf
// 地址：0x36dfc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_msnprintf(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  curl_mvsnprintf(param_1,param_2,param_3);
  return;
}
