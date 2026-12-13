// 功能：通过过程链接表转发对 HMAC_CTX_new 的调用。
// 名称：HMAC_CTX_new
// 地址：0x18ed0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void HMAC_CTX_new(void)

{
  HMAC_CTX_new();
  return;
}
