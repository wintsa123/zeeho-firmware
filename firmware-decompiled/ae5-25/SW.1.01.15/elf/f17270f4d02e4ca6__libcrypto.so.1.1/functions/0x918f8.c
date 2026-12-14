// 功能：实现 BN_from_montgomery：处理相关业务逻辑；调用 FUN_000918ac、FUN_00090da4，返回处理结果。
// 名称：BN_from_montgomery
// 地址：0x918f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_from_montgomery(BIGNUM *r,BIGNUM *a,BN_MONT_CTX *mont,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = FUN_000918ac();
  FUN_00090da4(r);
  return iVar1;
}
