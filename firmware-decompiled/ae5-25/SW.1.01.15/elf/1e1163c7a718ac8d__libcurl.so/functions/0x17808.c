// 功能：通过过程链接表转发对 curl_slist_free_all 的调用。
// 名称：curl_slist_free_all
// 地址：0x17808
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_slist_free_all(void)

{
  curl_slist_free_all();
  return;
}
