// 功能：实现 SSL_CIPHER_get_bits：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：SSL_CIPHER_get_bits
// 地址：0x312e8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CIPHER_get_bits(SSL_CIPHER *c,int *alg_bits)

{
  ulong uVar1;

  uVar1 = 0;
  if (c != (SSL_CIPHER *)0x0) {
    if (alg_bits != (int *)0x0) {
      *alg_bits = c[1].algorithm_mkey;
    }
    uVar1 = c[1].id;
  }
  return uVar1;
}
