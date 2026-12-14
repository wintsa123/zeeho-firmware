// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_secure_new、ERR_put_error、BN_bin2bn，使用字符串 "crypto/ec/ec_key.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c90c0
// 地址：0xc90c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000c90c0(int param_1,uchar *param_2,int param_3)

{
  BIGNUM *pBVar1;

  pBVar1 = *(BIGNUM **)(param_1 + 0x14);
  if (pBVar1 == (BIGNUM *)0x0) {
    pBVar1 = (BIGNUM *)BN_secure_new();
    *(BIGNUM **)(param_1 + 0x14) = pBVar1;
    if (pBVar1 == (BIGNUM *)0x0) {
      ERR_put_error(0x10,0x103,0x41,"crypto/ec/ec_key.c",0x244);
      return false;
    }
  }
  pBVar1 = BN_bin2bn(param_2,param_3,pBVar1);
  *(BIGNUM **)(param_1 + 0x14) = pBVar1;
  if (pBVar1 == (BIGNUM *)0x0) {
    ERR_put_error(0x10,0x103,3,"crypto/ec/ec_key.c",0x249);
  }
  return pBVar1 != (BIGNUM *)0x0;
}
