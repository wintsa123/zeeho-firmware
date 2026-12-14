// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DSO_load、ERR_get_next_error_library、ERR_put_error、DSO_bind_func、CRYPTO_get_dynlock_create_callback，使用字符串 "nfhwcrhk"，并访问全局量 DAT_0001c670，根据条件分支处理。
// 名称：FUN_000124d4
// 地址：0x124d4
// 组件：libchil.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000124d4(void)

{
  DSO_FUNC_TYPE pDVar1;
  DSO_FUNC_TYPE pDVar2;
  DSO_FUNC_TYPE pDVar3;
  DSO_FUNC_TYPE pDVar4;
  DSO_FUNC_TYPE pDVar5;
  DSO_FUNC_TYPE pDVar6;
  DSO_FUNC_TYPE pDVar7;
  DSO_FUNC_TYPE pDVar8;
  DSO_FUNC_TYPE file;
  int iVar9;
  CRYPTO_dynlock_value *mode;
  CRYPTO_dynlock_value *l;
  int extraout_r0;
  char *filename;
  CRYPTO_dynlock_value *l_00;
  char *file_00;
  char *file_01;
  int line;
  int line_00;

  if (DAT_0001c670 == (DSO *)0x0) {
    filename = DAT_0001c650;
    if (DAT_0001c650 == (char *)0x0) {
      filename = "nfhwcrhk";
    }
    DAT_0001c670 = DSO_load((DSO *)0x0,filename,(DSO_METHOD *)0x0,0);
    if (DAT_0001c670 == (DSO *)0x0) {
      if (DAT_0001c654 == 0) {
        DAT_0001c654 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001c654,0x67,0x68,"e_chil.c",0x22c);
    }
    else {
      pDVar1 = DSO_bind_func(DAT_0001c670,"HWCryptoHook_Init");
      if (((((pDVar1 == (DSO_FUNC_TYPE)0x0) ||
            (pDVar2 = DSO_bind_func(DAT_0001c670,"HWCryptoHook_Finish"),
            pDVar2 == (DSO_FUNC_TYPE)0x0)) ||
           (pDVar3 = DSO_bind_func(DAT_0001c670,"HWCryptoHook_ModExp"), pDVar3 == (DSO_FUNC_TYPE)0x0
           )) || (((pDVar4 = DSO_bind_func(DAT_0001c670,"HWCryptoHook_RSA"),
                   pDVar4 == (DSO_FUNC_TYPE)0x0 ||
                   (pDVar5 = DSO_bind_func(DAT_0001c670,"HWCryptoHook_RSALoadKey"),
                   pDVar5 == (DSO_FUNC_TYPE)0x0)) ||
                  ((pDVar6 = DSO_bind_func(DAT_0001c670,"HWCryptoHook_RSAGetPublicKey"),
                   pDVar6 == (DSO_FUNC_TYPE)0x0 ||
                   ((pDVar7 = DSO_bind_func(DAT_0001c670,"HWCryptoHook_RSAUnloadKey"),
                    pDVar7 == (DSO_FUNC_TYPE)0x0 ||
                    (pDVar8 = DSO_bind_func(DAT_0001c670,"HWCryptoHook_RandomBytes"),
                    pDVar8 == (DSO_FUNC_TYPE)0x0)))))))) ||
         (file = DSO_bind_func(DAT_0001c670,"HWCryptoHook_ModExpCRT"), file == (DSO_FUNC_TYPE)0x0))
      {
        if (DAT_0001c654 == 0) {
          DAT_0001c654 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001c654,0x67,0x68,"e_chil.c",0x243);
      }
      else {
        DAT_0001c658 = pDVar7;
        DAT_0001c65c = pDVar1;
        DAT_0001c674 = pDVar2;
        DAT_0001c67c = pDVar3;
        DAT_0001c680 = pDVar4;
        DAT_0001c684 = pDVar5;
        DAT_0001c688 = pDVar6;
        DAT_0001c68c = file;
        DAT_0001c690 = pDVar8;
        if ((((DAT_0001c694 == 0) &&
             (mode = CRYPTO_get_dynlock_create_callback((char *)file,0),
             mode != (CRYPTO_dynlock_value *)0x0)) &&
            (CRYPTO_get_dynlock_lock_callback((int)mode,l_00,file_01,line_00),
            l != (CRYPTO_dynlock_value *)0x0)) &&
           (CRYPTO_get_dynlock_destroy_callback(l,file_00,line), extraout_r0 != 0)) {
          DAT_0001c5a4 = FUN_00011938;
          DAT_0001c5a8 = &LAB_00011898;
          DAT_0001c5ac = &LAB_0001187c;
          DAT_0001c5b0 = &LAB_00011930;
        }
        iVar9 = FUN_00011a3c();
        if (iVar9 != 0) {
          if (DAT_0001c4a0 == -1) {
            DAT_0001c4a0 = RSA_get_ex_new_index
                                     (0,"nFast HWCryptoHook RSA key handle",(undefined1 *)0x0,
                                      (undefined1 *)0x0,(undefined1 *)0x0);
            return 1;
          }
          return 1;
        }
        if (DAT_0001c654 == 0) {
          DAT_0001c654 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001c654,0x67,0x71,"e_chil.c",0x266);
      }
    }
  }
  else {
    if (DAT_0001c654 == 0) {
      DAT_0001c654 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c654,0x67,100,"e_chil.c",0x226);
  }
  if (DAT_0001c670 != (DSO *)0x0) {
    DSO_free(DAT_0001c670);
  }
  DAT_0001c690 = (DSO_FUNC_TYPE)0x0;
  DAT_0001c68c = (DSO_FUNC_TYPE)0x0;
  DAT_0001c688 = (DSO_FUNC_TYPE)0x0;
  DAT_0001c684 = (DSO_FUNC_TYPE)0x0;
  DAT_0001c680 = (DSO_FUNC_TYPE)0x0;
  DAT_0001c67c = (DSO_FUNC_TYPE)0x0;
  DAT_0001c674 = (DSO_FUNC_TYPE)0x0;
  DAT_0001c670 = (DSO *)0x0;
  DAT_0001c65c = (DSO_FUNC_TYPE)0x0;
  DAT_0001c658 = (DSO_FUNC_TYPE)0x0;
  return 0;
}
