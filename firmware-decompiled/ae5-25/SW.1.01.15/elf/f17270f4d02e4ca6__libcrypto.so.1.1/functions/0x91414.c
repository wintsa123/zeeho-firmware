// 功能：实现 BN_mod_lshift1：处理相关业务逻辑；调用 BN_lshift1、BN_nnmod，根据条件分支处理，返回处理结果。
// 名称：BN_mod_lshift1
// 地址：0x91414
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_mod_lshift1(BIGNUM *r,BIGNUM *a,BIGNUM *m,BN_CTX *ctx)

{
  int iVar1;

  iVar1 = BN_lshift1(r,a);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = BN_nnmod(r,r,m,ctx);
  return iVar1;
}
