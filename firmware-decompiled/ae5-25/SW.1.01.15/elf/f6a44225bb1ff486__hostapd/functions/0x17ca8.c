// 功能：通过过程链接表转发对 SSL_get_client_random 的调用。
// 名称：SSL_get_client_random
// 地址：0x17ca8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void SSL_get_client_random(void)

{
  SSL_get_client_random();
  return;
}
