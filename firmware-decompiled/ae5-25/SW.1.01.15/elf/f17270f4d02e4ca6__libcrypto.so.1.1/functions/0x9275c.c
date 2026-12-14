// 功能：实现 BN_mul：处理相关业务逻辑；调用 FUN_000925bc、FUN_00090da4，返回处理结果。
// 名称：BN_mul
// 地址：0x9275c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mul(BIGNUM *r,BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = FUN_000925bc();
  FUN_00090da4(r);
  return iVar1;
}
