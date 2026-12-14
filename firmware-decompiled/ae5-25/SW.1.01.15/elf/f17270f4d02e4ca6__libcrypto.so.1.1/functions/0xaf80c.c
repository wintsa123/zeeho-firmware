// 功能：实现 DSA_dup_DH：处理相关业务逻辑；调用 DH_new、BN_dup、DH_set0_key、DH_set0_pqg、BN_free，操作全局量 LAB_000af8a8、LAB_000af8e8，根据条件分支处理，返回处理结果。
// 名称：DSA_dup_DH
// 地址：0xaf80c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DH * DSA_dup_DH(DSA *r)

{
  DH *dh;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  int iVar1;
  BIGNUM *a_02;
  BIGNUM *a_03;

  if ((r == (DSA *)0x0) || (dh = DH_new(), dh == (DH *)0x0)) {
    a_03 = (BIGNUM *)0x0;
    a_02 = (BIGNUM *)0x0;
    a_00 = (BIGNUM *)0x0;
    a_01 = (BIGNUM *)0x0;
    a = (BIGNUM *)0x0;
    dh = (DH *)0x0;
    goto LAB_000af8a8;
  }
  a_03 = r->q;
  if ((BIGNUM *)r->write_params == (BIGNUM *)0x0) {
    if (a_03 == (BIGNUM *)0x0) {
      if (r->p != (BIGNUM *)0x0) goto LAB_000af8e8;
LAB_000af868:
      if (r->g != (BIGNUM *)0x0) {
        a_02 = BN_dup(r->g);
        if (a_02 == (BIGNUM *)0x0) {
          a_03 = (BIGNUM *)0x0;
          a_01 = (BIGNUM *)0x0;
          a = (BIGNUM *)0x0;
          a_00 = (BIGNUM *)0x0;
        }
        else {
          a_03 = (BIGNUM *)0x0;
          if ((r->pub_key == (BIGNUM *)0x0) || (a_03 = BN_dup(r->pub_key), a_03 != (BIGNUM *)0x0)) {
            iVar1 = DH_set0_key(dh,a_02,a_03);
            if (iVar1 != 0) {
              return dh;
            }
            a_01 = (BIGNUM *)0x0;
            a = (BIGNUM *)0x0;
            a_00 = (BIGNUM *)0x0;
          }
          else {
            a_01 = (BIGNUM *)0x0;
            a = (BIGNUM *)0x0;
            a_00 = (BIGNUM *)0x0;
          }
        }
        goto LAB_000af8a8;
      }
      if (r->pub_key == (BIGNUM *)0x0) {
        return dh;
      }
    }
    a_03 = (BIGNUM *)0x0;
    a_01 = a_03;
    a = a_03;
    a_00 = a_03;
    a_02 = a_03;
  }
  else {
    if ((a_03 != (BIGNUM *)0x0) && (a_03 = (BIGNUM *)0x0, r->p != (BIGNUM *)0x0)) {
      a = BN_dup((BIGNUM *)r->write_params);
      a_00 = BN_dup(r->q);
      a_01 = BN_dup(r->p);
      if (a_00 != (BIGNUM *)0x0 && a != (BIGNUM *)0x0) {
        if (a_01 == (BIGNUM *)0x0) {
          a_03 = (BIGNUM *)0x0;
          a_02 = (BIGNUM *)0x0;
          goto LAB_000af8a8;
        }
        iVar1 = DH_set0_pqg(dh,a,a_01,a_00);
        if (iVar1 != 0) goto LAB_000af868;
      }
      a_03 = (BIGNUM *)0x0;
      a_02 = (BIGNUM *)0x0;
      goto LAB_000af8a8;
    }
LAB_000af8e8:
    a_01 = a_03;
    a = a_03;
    a_00 = a_03;
    a_02 = a_03;
  }
LAB_000af8a8:
  BN_free(a);
  BN_free(a_00);
  BN_free(a_01);
  BN_free(a_02);
  BN_free(a_03);
  DH_free(dh);
  return (DH *)0x0;
}
