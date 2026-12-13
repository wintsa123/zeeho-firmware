// 功能：将调用转交给 BN_bin2bn。
// 名称：BN_get_rfc3526_prime_1536
// 地址：0x8bd40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_get_rfc3526_prime_1536(BIGNUM *param_1)

{
  BN_bin2bn(&DAT_00177128,0xc0,param_1);
  return;
}
