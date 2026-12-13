// 功能：通过过程链接表转发对 curl_easy_cleanup 的调用。
// 名称：curl_easy_cleanup
// 地址：0x303818
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void curl_easy_cleanup(void)

{
  curl_easy_cleanup();
  return;
}
