// 功能：将调用转交给 curl_global_cleanup，不传入参数。
// 名称：FUN_001d51f8
// 地址：0x1d51f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001d51f8(void)

{
  curl_global_cleanup();
  return;
}
