// 功能：实现 RSA_generate_key：处理相关业务逻辑；调用 BN_GENCB_new、RSA_new、BN_new、BN_set_bit、BN_GENCB_set_old，操作全局量 LAB_00138892，根据条件分支处理，包含循环遍历。
// 名称：RSA_generate_key
// 地址：0x138844
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

RSA * RSA_generate_key(int bits,ulong e,callback *callback,void *cb_arg)

{
  BN_GENCB *cb;
  RSA *rsa;
  BIGNUM *a;
  int iVar1;
  uint n;

  cb = (BN_GENCB *)BN_GENCB_new();
  rsa = RSA_new();
  a = BN_new();
  n = 0;
  if (a != (BIGNUM *)0x0 && (cb != (BN_GENCB *)0x0 && rsa != (RSA *)0x0)) {
    do {
      if (((int)((e >> (n & 0xff)) << 0x1f) < 0) && (iVar1 = BN_set_bit(a,n), iVar1 == 0))
      goto LAB_00138892;
      n = n + 1;
    } while (n != 0x20);
    BN_GENCB_set_old(cb,callback,cb_arg);
    iVar1 = RSA_generate_key_ex(rsa,bits,a,cb);
    if (iVar1 != 0) {
      BN_free(a);
      BN_GENCB_free(cb);
      return rsa;
    }
  }
LAB_00138892:
  BN_free(a);
  RSA_free(rsa);
  BN_GENCB_free(cb);
  return (RSA *)0x0;
}
