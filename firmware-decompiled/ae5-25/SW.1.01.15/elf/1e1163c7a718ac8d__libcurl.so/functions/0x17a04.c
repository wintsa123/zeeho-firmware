// 功能：通过过程链接表转发对 SSL_CTX_set_keylog_callback 的调用。
// 名称：SSL_CTX_set_keylog_callback
// 地址：0x17a04
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void SSL_CTX_set_keylog_callback(void)

{
  SSL_CTX_set_keylog_callback();
  return;
}
