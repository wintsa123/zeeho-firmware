// 功能：功能未能确认；可见对 EC_GFp_mont_method、EC_GROUP_new 的调用。
// 名称：EC_GROUP_new_curve_GFp
// 地址：0xc8728
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_GROUP * EC_GROUP_new_curve_GFp(BIGNUM *p,BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  EC_METHOD *meth;
  EC_GROUP *group;
  int iVar1;

  meth = EC_GFp_mont_method();
  group = EC_GROUP_new(meth);
  if (group != (EC_GROUP *)0x0) {
    iVar1 = EC_GROUP_set_curve(group,p,a,b,ctx);
    if (iVar1 == 0) {
      EC_GROUP_clear_free(group);
      group = (EC_GROUP *)0x0;
    }
  }
  return group;
}
