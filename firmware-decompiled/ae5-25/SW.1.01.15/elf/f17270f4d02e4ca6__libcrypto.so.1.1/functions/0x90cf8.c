// 功能：实现 BN_dup：处理相关业务逻辑；调用 BN_get_flags、BN_new、BN_secure_new、BN_copy、BN_free，根据条件分支处理，返回处理结果。
// 名称：BN_dup
// 地址：0x90cf8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * BN_dup(BIGNUM *a)

{
  int iVar1;
  BIGNUM *a_00;
  BIGNUM *pBVar2;

  if (a != (BIGNUM *)0x0) {
    iVar1 = BN_get_flags(a,8);
    if (iVar1 == 0) {
      a_00 = BN_new();
    }
    else {
      a_00 = (BIGNUM *)BN_secure_new();
    }
    if (a_00 != (BIGNUM *)0x0) {
      pBVar2 = BN_copy(a_00,a);
      if (pBVar2 == (BIGNUM *)0x0) {
        BN_free(a_00);
        a_00 = (BIGNUM *)0x0;
      }
      return a_00;
    }
  }
  return (BIGNUM *)0x0;
}
