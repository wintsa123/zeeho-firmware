// 功能：实现 DH_new_method：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、ERR_put_error、DH_get_default_method、ENGINE_get_default_DH、ENGINE_init，使用字符串 "dh_lib.c"，并访问全局量 LAB_001cc960，根据条件分支处理。
// 名称：DH_new_method
// 地址：0x1cc920
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DH * DH_new_method(ENGINE *engine)

{
  DH *dh;
  DH_METHOD *pDVar1;
  int iVar2;
  uint uVar3;
  _func_1846 *p_Var4;
  DH *pDVar5;

  dh = CRYPTO_malloc(0x4c,"dh_lib.c",0x7e);
  if (dh == (DH *)0x0) {
    ERR_put_error(5,0x69,0x41,"dh_lib.c",0x80);
    return (DH *)0x0;
  }
  pDVar1 = DH_get_default_method();
  dh->meth = pDVar1;
  if (engine == (ENGINE *)0x0) {
    engine = ENGINE_get_default_DH();
    dh->engine = engine;
    if (engine == (ENGINE *)0x0) {
      pDVar1 = dh->meth;
      goto LAB_001cc960;
    }
  }
  else {
    iVar2 = ENGINE_init(engine);
    if (iVar2 == 0) {
      ERR_put_error(5,0x69,0x26,"dh_lib.c",0x88);
      CRYPTO_free(dh);
      return (DH *)0x0;
    }
    dh->engine = engine;
  }
  pDVar1 = ENGINE_get_DH(engine);
  dh->meth = pDVar1;
  if (pDVar1 == (DH_METHOD *)0x0) {
    ERR_put_error(5,0x69,0x26,"dh_lib.c",0x92);
    ENGINE_finish(dh->engine);
    CRYPTO_free(dh);
    return (DH *)0x0;
  }
LAB_001cc960:
  uVar3 = pDVar1->flags;
  dh->pad = 0;
  dh->version = 0;
  dh->flags = uVar3 & 0xfffffbff;
  dh->p = (BIGNUM *)0x0;
  dh->g = (BIGNUM *)0x0;
  dh->length = 0;
  dh->pub_key = (BIGNUM *)0x0;
  dh->priv_key = (BIGNUM *)0x0;
  dh->q = (BIGNUM *)0x0;
  dh->j = (BIGNUM *)0x0;
  dh->seed = (uchar *)0x0;
  dh->seedlen = 0;
  dh->counter = (BIGNUM *)0x0;
  dh->method_mont_p = (BN_MONT_CTX *)0x0;
  dh->references = 1;
  CRYPTO_new_ex_data(8,dh,&dh->ex_data);
  p_Var4 = dh->meth->init;
  pDVar5 = dh;
  if ((p_Var4 != (_func_1846 *)0x0) && (iVar2 = (*p_Var4)(dh), iVar2 == 0)) {
    if (dh->engine != (ENGINE *)0x0) {
      ENGINE_finish(dh->engine);
    }
    CRYPTO_free_ex_data(8,dh,&dh->ex_data);
    pDVar5 = (DH *)0x0;
    CRYPTO_free(dh);
  }
  return pDVar5;
}
