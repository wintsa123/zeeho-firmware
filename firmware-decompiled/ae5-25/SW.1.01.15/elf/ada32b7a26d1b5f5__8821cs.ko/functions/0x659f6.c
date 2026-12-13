// 功能：将调用转交给 aes_gcm_ae，不传入参数。
// 名称：aes_gmac
// 地址：0x659f6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void aes_gmac(void)

{
  aes_gcm_ae();
  return;
}
