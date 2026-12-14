// 功能：实现 EC_GROUP_new：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、CRYPTO_zalloc、BN_new、BN_free、CRYPTO_free，使用字符串 "crypto/ec/ec_lib.c"，并访问全局量 LAB_000c9500，根据条件分支处理。
// 名称：EC_GROUP_new
// 地址：0xc94d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_GROUP * EC_GROUP_new(EC_METHOD *meth)

{
  EC_GROUP *ptr;
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  int iVar3;
  code *pcVar4;

  if (meth == (EC_METHOD *)0x0) {
    ERR_put_error(0x10,0x6c,0x6c,"crypto/ec/ec_lib.c",0x19);
    return (EC_GROUP *)0x0;
  }
  if (*(int *)(meth + 8) == 0) {
    ERR_put_error(0x10,0x6c,0x42,"crypto/ec/ec_lib.c",0x1d);
    return (EC_GROUP *)0x0;
  }
  ptr = (EC_GROUP *)CRYPTO_zalloc(100,"crypto/ec/ec_lib.c",0x21);
  if (ptr == (EC_GROUP *)0x0) {
    ERR_put_error(0x10,0x6c,0x41,"crypto/ec/ec_lib.c",0x23);
    return (EC_GROUP *)0x0;
  }
  iVar3 = *(int *)meth;
  *(EC_METHOD **)ptr = meth;
  if (iVar3 << 0x1e < 0) {
LAB_000c9500:
    pcVar4 = *(code **)(meth + 8);
    *(undefined4 *)(ptr + 0x14) = 1;
    *(undefined4 *)(ptr + 0x18) = 4;
    iVar3 = (*pcVar4)(ptr);
    if (iVar3 != 0) {
      return ptr;
    }
  }
  else {
    pBVar1 = BN_new();
    *(BIGNUM **)(ptr + 8) = pBVar1;
    pBVar2 = (BIGNUM *)0x0;
    if (pBVar1 == (BIGNUM *)0x0) goto LAB_000c952a;
    pBVar2 = BN_new();
    *(BIGNUM **)(ptr + 0xc) = pBVar2;
    if (pBVar2 != (BIGNUM *)0x0) goto LAB_000c9500;
  }
  pBVar2 = *(BIGNUM **)(ptr + 8);
LAB_000c952a:
  BN_free(pBVar2);
  BN_free(*(BIGNUM **)(ptr + 0xc));
  CRYPTO_free(ptr);
  return (EC_GROUP *)0x0;
}
