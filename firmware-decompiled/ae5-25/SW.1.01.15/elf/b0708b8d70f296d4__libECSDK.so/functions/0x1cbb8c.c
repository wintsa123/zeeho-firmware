// 功能：实现 DSA_new_method：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、ERR_put_error、DSA_get_default_method、ENGINE_get_default_DSA、ENGINE_init，使用字符串 "dsa_lib.c"，并访问全局量 LAB_001cbbcc，根据条件分支处理。
// 名称：DSA_new_method
// 地址：0x1cbb8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSA * DSA_new_method(ENGINE *engine)

{
  DSA *dsa;
  DSA_METHOD *pDVar1;
  int iVar2;
  uint uVar3;
  _func_1880 *p_Var4;
  DSA *pDVar5;

  dsa = CRYPTO_malloc(0x44,"dsa_lib.c",0x84);
  if (dsa == (DSA *)0x0) {
    ERR_put_error(10,0x67,0x41,"dsa_lib.c",0x86);
    return (DSA *)0x0;
  }
  pDVar1 = DSA_get_default_method();
  dsa->meth = pDVar1;
  if (engine == (ENGINE *)0x0) {
    engine = ENGINE_get_default_DSA();
    dsa->engine = engine;
    if (engine == (ENGINE *)0x0) {
      pDVar1 = dsa->meth;
      goto LAB_001cbbcc;
    }
  }
  else {
    iVar2 = ENGINE_init(engine);
    if (iVar2 == 0) {
      ERR_put_error(10,0x67,0x26,"dsa_lib.c",0x8d);
      CRYPTO_free(dsa);
      return (DSA *)0x0;
    }
    dsa->engine = engine;
  }
  pDVar1 = ENGINE_get_DSA(engine);
  dsa->meth = pDVar1;
  if (pDVar1 == (DSA_METHOD *)0x0) {
    ERR_put_error(10,0x67,0x26,"dsa_lib.c",0x97);
    ENGINE_finish(dsa->engine);
    CRYPTO_free(dsa);
    return (DSA *)0x0;
  }
LAB_001cbbcc:
  uVar3 = pDVar1->flags;
  dsa->pad = 0;
  dsa->version = 0;
  dsa->flags = uVar3 & 0xfffffbff;
  dsa->p = (BIGNUM *)0x0;
  dsa->q = (BIGNUM *)0x0;
  dsa->g = (BIGNUM *)0x0;
  dsa->pub_key = (BIGNUM *)0x0;
  dsa->priv_key = (BIGNUM *)0x0;
  dsa->kinv = (BIGNUM *)0x0;
  dsa->r = (BIGNUM *)0x0;
  dsa->method_mont_p = (BN_MONT_CTX *)0x0;
  dsa->write_params = 1;
  dsa->references = 1;
  CRYPTO_new_ex_data(7,dsa,&dsa->ex_data);
  p_Var4 = dsa->meth->init;
  pDVar5 = dsa;
  if ((p_Var4 != (_func_1880 *)0x0) && (iVar2 = (*p_Var4)(dsa), iVar2 == 0)) {
    if (dsa->engine != (ENGINE *)0x0) {
      ENGINE_finish(dsa->engine);
    }
    CRYPTO_free_ex_data(7,dsa,&dsa->ex_data);
    pDVar5 = (DSA *)0x0;
    CRYPTO_free(dsa);
  }
  return pDVar5;
}
