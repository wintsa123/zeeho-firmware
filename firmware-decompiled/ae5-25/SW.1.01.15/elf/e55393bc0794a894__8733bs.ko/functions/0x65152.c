// 功能：将调用转交给 aes_gcm_ae，不传入参数。
// 名称：aes_gmac
// 地址：0x65152
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void aes_gmac(void)

{
  aes_gcm_ae();
  return;
}
