// 功能：实现 RSA_new_method：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、ERR_put_error、memset、RSA_get_default_method、ENGINE_get_default_RSA，使用字符串 "rsa_lib.c"，并访问全局量 LAB_001b599c，根据条件分支处理。
// 名称：RSA_new_method
// 地址：0x1b5954
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

RSA * RSA_new_method(ENGINE *engine)

{
  RSA *rsa;
  RSA_METHOD *pRVar1;
  int iVar2;
  uint uVar3;
  _func_1766 *p_Var4;

  rsa = CRYPTO_malloc(0x58,"rsa_lib.c",0x8d);
  if (rsa == (RSA *)0x0) {
    ERR_put_error(4,0x6a,0x41,"rsa_lib.c",0x8f);
    return (RSA *)0x0;
  }
  memset(rsa,0,0x58);
  pRVar1 = RSA_get_default_method();
  rsa->meth = pRVar1;
  if (engine == (ENGINE *)0x0) {
    engine = ENGINE_get_default_RSA();
    rsa->engine = engine;
    if (engine == (ENGINE *)0x0) {
      pRVar1 = rsa->meth;
      goto LAB_001b599c;
    }
  }
  else {
    iVar2 = ENGINE_init(engine);
    if (iVar2 == 0) {
      ERR_put_error(4,0x6a,0x26,"rsa_lib.c",0x98);
      CRYPTO_free(rsa);
      return (RSA *)0x0;
    }
    rsa->engine = engine;
  }
  pRVar1 = ENGINE_get_RSA(engine);
  rsa->meth = pRVar1;
  if (pRVar1 == (RSA_METHOD *)0x0) {
    ERR_put_error(4,0x6a,0x26,"rsa_lib.c",0xa2);
    ENGINE_finish(rsa->engine);
    CRYPTO_free(rsa);
    return (RSA *)0x0;
  }
LAB_001b599c:
  uVar3 = pRVar1->flags;
  rsa->pad = 0;
  rsa->version = 0;
  rsa->flags = uVar3 & 0xfffffbff;
  rsa->n = (BIGNUM *)0x0;
  rsa->e = (BIGNUM *)0x0;
  rsa->d = (BIGNUM *)0x0;
  rsa->p = (BIGNUM *)0x0;
  rsa->q = (BIGNUM *)0x0;
  rsa->dmp1 = (BIGNUM *)0x0;
  rsa->dmq1 = (BIGNUM *)0x0;
  rsa->iqmp = (BIGNUM *)0x0;
  rsa->_method_mod_n = (BN_MONT_CTX *)0x0;
  rsa->_method_mod_p = (BN_MONT_CTX *)0x0;
  rsa->_method_mod_q = (BN_MONT_CTX *)0x0;
  rsa->blinding = (BN_BLINDING *)0x0;
  rsa->mt_blinding = (BN_BLINDING *)0x0;
  rsa->bignum_data = (char *)0x0;
  rsa->references = 1;
  iVar2 = CRYPTO_new_ex_data(6,rsa,&rsa->ex_data);
  if (iVar2 == 0) {
    if (rsa->engine != (ENGINE *)0x0) {
      ENGINE_finish(rsa->engine);
    }
  }
  else {
    p_Var4 = rsa->meth->init;
    if ((p_Var4 == (_func_1766 *)0x0) || (iVar2 = (*p_Var4)(rsa), iVar2 != 0)) {
      return rsa;
    }
    if (rsa->engine != (ENGINE *)0x0) {
      ENGINE_finish(rsa->engine);
    }
    CRYPTO_free_ex_data(6,rsa,&rsa->ex_data);
  }
  CRYPTO_free(rsa);
  return (RSA *)0x0;
}
