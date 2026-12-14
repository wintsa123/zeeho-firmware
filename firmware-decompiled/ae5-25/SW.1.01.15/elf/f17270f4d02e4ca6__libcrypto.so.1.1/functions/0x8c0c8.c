// 功能：实现 BN_generate_prime：处理相关业务逻辑；调用 BN_GENCB_set_old、BN_new、BN_generate_prime_ex、BN_free，根据条件分支处理，返回处理结果。
// 名称：BN_generate_prime
// 地址：0x8c0c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * BN_generate_prime(BIGNUM *ret,int bits,int safe,BIGNUM *add,BIGNUM *rem,callback *callback,
                          void *cb_arg)

{
  int iVar1;
  BIGNUM *ret_00;
  BN_GENCB BStack_2c;

  BN_GENCB_set_old(&BStack_2c,callback,cb_arg);
  ret_00 = ret;
  if ((ret != (BIGNUM *)0x0) || (ret_00 = BN_new(), ret_00 != (BIGNUM *)0x0)) {
    iVar1 = BN_generate_prime_ex(ret_00,bits,safe,add,rem,&BStack_2c);
    if (iVar1 != 0) {
      return ret;
    }
  }
  BN_free(ret_00);
  return (BIGNUM *)0x0;
}
