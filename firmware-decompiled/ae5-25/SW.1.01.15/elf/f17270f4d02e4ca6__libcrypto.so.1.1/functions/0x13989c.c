// 功能：功能未能确认；可见对 OPENSSL_sk_num、BN_CTX_new 的调用。
// 名称：FUN_0013989c
// 地址：0x13989c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0013989c(int param_1)

{
  int iVar1;
  BN_CTX *ctx;
  int iVar2;
  undefined4 *puVar3;
  BIGNUM *r;
  BIGNUM *b;
  int iVar4;
  BIGNUM *a;

  iVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x30));
  if ((iVar1 < 1) || (ctx = BN_CTX_new(), ctx == (BN_CTX *)0x0)) {
    ctx = (BN_CTX *)0x0;
LAB_001398fc:
    BN_CTX_free(ctx);
    return 0;
  }
  a = *(BIGNUM **)(param_1 + 0x1c);
  iVar4 = 0;
  b = *(BIGNUM **)(param_1 + 0x20);
  do {
    puVar3 = (undefined4 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x30),iVar4);
    iVar4 = iVar4 + 1;
    r = (BIGNUM *)puVar3[3];
    if (r == (BIGNUM *)0x0) {
      r = (BIGNUM *)BN_secure_new();
      puVar3[3] = r;
      if (r == (BIGNUM *)0x0) goto LAB_001398fc;
    }
    iVar2 = BN_mul(r,a,b,ctx);
    if (iVar2 == 0) goto LAB_001398fc;
    a = (BIGNUM *)puVar3[3];
    b = (BIGNUM *)*puVar3;
    if (iVar4 == iVar1) {
      BN_CTX_free(ctx);
      return 1;
    }
  } while( true );
}
