// 功能：实现 EVP_PKEY_CTX_new_id：初始化、分配或创建对象并建立所需关联；调用 ENGINE_get_pkey_meth_engine、EVP_PKEY_meth_find、ENGINE_init、ERR_put_error、ENGINE_get_pkey_meth，使用字符串 "pmeth_lib.c"，并访问全局量 LAB_001d5550，根据条件分支处理。
// 名称：EVP_PKEY_CTX_new_id
// 地址：0x1d5528
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY_CTX * EVP_PKEY_CTX_new_id(int id,ENGINE *e)

{
  int iVar1;
  EVP_PKEY_METHOD *pEVar2;
  EVP_PKEY_CTX *ctx;
  code *pcVar3;

  if (id == -1) {
    return (EVP_PKEY_CTX *)0x0;
  }
  if (e == (ENGINE *)0x0) {
    e = ENGINE_get_pkey_meth_engine(id);
    if (e == (ENGINE *)0x0) {
      pEVar2 = EVP_PKEY_meth_find(id);
      goto LAB_001d5550;
    }
  }
  else {
    iVar1 = ENGINE_init(e);
    if (iVar1 == 0) {
      ERR_put_error(6,0x9d,0x26,"pmeth_lib.c",0x94);
      return (EVP_PKEY_CTX *)0x0;
    }
  }
  pEVar2 = ENGINE_get_pkey_meth(e,id);
LAB_001d5550:
  if (pEVar2 == (EVP_PKEY_METHOD *)0x0) {
    ERR_put_error(6,0x9d,0x9c,"pmeth_lib.c",0xa6);
    ctx = (EVP_PKEY_CTX *)0x0;
  }
  else {
    ctx = CRYPTO_malloc(0x28,"pmeth_lib.c",0xaa);
    if (ctx == (EVP_PKEY_CTX *)0x0) {
      if (e != (ENGINE *)0x0) {
        ENGINE_finish(e);
      }
      ERR_put_error(6,0x9d,0x41,"pmeth_lib.c",0xb0);
    }
    else {
      pcVar3 = *(code **)(pEVar2 + 8);
      *(EVP_PKEY_METHOD **)ctx = pEVar2;
      *(ENGINE **)(ctx + 4) = e;
      *(undefined4 *)(ctx + 0x10) = 0;
      *(undefined4 *)(ctx + 8) = 0;
      *(undefined4 *)(ctx + 0xc) = 0;
      *(undefined4 *)(ctx + 0x1c) = 0;
      *(undefined4 *)(ctx + 0x14) = 0;
      if ((pcVar3 != (code *)0x0) && (iVar1 = (*pcVar3)(), iVar1 < 1)) {
        *(undefined4 *)ctx = 0;
        EVP_PKEY_CTX_free(ctx);
        ctx = (EVP_PKEY_CTX *)0x0;
      }
    }
  }
  return ctx;
}
