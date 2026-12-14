// 功能：实现 BN_reciprocal：处理相关业务逻辑；调用 BN_CTX_start、BN_CTX_get、BN_set_bit、BN_div、BN_CTX_end，操作全局量 LAB_001fd6ea，根据条件分支处理，返回处理结果。
// 名称：BN_reciprocal
// 地址：0x1fd6b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_reciprocal(BIGNUM *r,BIGNUM *m,int len,BN_CTX *ctx)

{
  BIGNUM *a;
  int iVar1;

  BN_CTX_start(ctx);
  a = BN_CTX_get(ctx);
  if ((a != (BIGNUM *)0x0) && (iVar1 = BN_set_bit(a,len), iVar1 != 0)) {
    iVar1 = BN_div(r,(BIGNUM *)0x0,a,m,ctx);
    if (iVar1 != 0) goto LAB_001fd6ea;
  }
  len = -1;
LAB_001fd6ea:
  BN_CTX_end(ctx);
  return len;
}
