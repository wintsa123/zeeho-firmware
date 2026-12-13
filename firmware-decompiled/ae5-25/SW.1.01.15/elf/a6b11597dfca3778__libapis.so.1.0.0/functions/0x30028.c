// 功能：通过过程链接表转发对 curl_global_cleanup 的调用。
// 名称：curl_global_cleanup
// 地址：0x30028
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void curl_global_cleanup(void)

{
  curl_global_cleanup();
  return;
}
