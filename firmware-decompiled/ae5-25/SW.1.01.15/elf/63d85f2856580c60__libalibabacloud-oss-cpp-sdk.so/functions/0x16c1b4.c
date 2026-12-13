// 功能：通过过程链接表转发对 curl_global_cleanup 的调用。
// 名称：curl_global_cleanup
// 地址：0x16c1b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void curl_global_cleanup(void)

{
  curl_global_cleanup();
  return;
}
