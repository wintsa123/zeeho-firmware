// 功能：实现 BN_nnmod：处理相关业务逻辑；调用 BN_div，根据条件分支处理，返回处理结果。
// 名称：BN_nnmod
// 地址：0x91058
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_nnmod(BIGNUM *r,BIGNUM *m,BIGNUM *d,BN_CTX *ctx)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  iVar2 = BN_div((BIGNUM *)0x0,r,m,d,ctx);
  iVar3 = 0;
  if (iVar2 != 0) {
    if (r->neg != 0) {
      if (d->neg == 0) {
        pcVar1 = BN_add;
      }
      else {
        pcVar1 = BN_sub;
      }
                    /* WARNING: Jumptable with 0 entries at 0x0009108c */
                    /* WARNING: Treating indirect jump as call */
      iVar3 = (*(pcVar1 + 1))(r,r,d);
      return iVar3;
    }
    iVar3 = 1;
  }
  return iVar3;
}
