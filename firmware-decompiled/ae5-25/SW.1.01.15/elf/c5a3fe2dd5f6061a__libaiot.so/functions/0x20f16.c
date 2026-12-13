// 功能：将调用转交给 mbedtls_ctr_drbg_seed_entropy_len，不传入参数。
// 名称：mbedtls_ctr_drbg_seed
// 地址：0x20f16
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ctr_drbg_seed(void)

{
  mbedtls_ctr_drbg_seed_entropy_len();
  return;
}
