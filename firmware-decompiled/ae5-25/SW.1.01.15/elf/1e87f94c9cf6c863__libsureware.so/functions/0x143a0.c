// 功能：实现 bind_engine：初始化、分配或创建对象并建立所需关联；调用 ENGINE_get_static_state、CRYPTO_set_mem_functions、CRYPTO_set_locking_callback、CRYPTO_set_add_lock_callback、CRYPTO_set_dynlock_create_callback，使用字符串 "sureware"，并访问全局量 DAT_0001d324，根据条件分支处理。
// 名称：bind_engine
// 地址：0x143a0
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

undefined4 bind_engine(ENGINE *param_1,char *param_2,undefined4 *param_3)

{
  void *pvVar1;
  int iVar2;
  RSA_METHOD *pRVar3;
  DSA_METHOD *pDVar4;
  DH_METHOD *pDVar5;

  pvVar1 = ENGINE_get_static_state();
  if ((void *)*param_3 != pvVar1) {
    iVar2 = CRYPTO_set_mem_functions((m *)param_3[3],(r *)param_3[4],(f *)param_3[5]);
    if (iVar2 == 0) {
      return 0;
    }
    CRYPTO_set_locking_callback((func *)param_3[6]);
    CRYPTO_set_add_lock_callback((func *)param_3[7]);
    CRYPTO_set_dynlock_create_callback((dyn_create_function *)param_3[8]);
    CRYPTO_set_dynlock_lock_callback((dyn_lock_function *)param_3[9]);
    CRYPTO_set_dynlock_destroy_callback((dyn_destroy_function *)param_3[10]);
    iVar2 = CRYPTO_set_ex_data_implementation((CRYPTO_EX_DATA_IMPL *)param_3[2]);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = ERR_set_implementation((ERR_FNS *)param_3[1]);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (((((param_2 != (char *)0x0) && (iVar2 = strcmp(param_2,"sureware"), iVar2 != 0)) ||
       (iVar2 = ENGINE_set_id(param_1,"sureware"), iVar2 == 0)) ||
      ((((iVar2 = ENGINE_set_name(param_1,"SureWare hardware engine support"), iVar2 == 0 ||
         (iVar2 = ENGINE_set_RSA(param_1,(RSA_METHOD *)&DAT_0001d324), iVar2 == 0)) ||
        ((iVar2 = ENGINE_set_DSA(param_1,(DSA_METHOD *)&PTR_s_SureWare_DSA_method_0001d35c),
         iVar2 == 0 ||
         ((iVar2 = ENGINE_set_DH(param_1,(DH_METHOD *)&DAT_0001d38c), iVar2 == 0 ||
          (iVar2 = ENGINE_set_RAND(param_1,(RAND_METHOD *)&PTR_FUN_0001d3b0), iVar2 == 0)))))) ||
       (iVar2 = ENGINE_set_destroy_function(param_1,FUN_00011900), iVar2 == 0)))) ||
     ((((iVar2 = ENGINE_set_init_function(param_1,(ENGINE_GEN_INT_FUNC_PTR)&LAB_00013b58),
        iVar2 == 0 || (iVar2 = ENGINE_set_finish_function(param_1,FUN_00011a30), iVar2 == 0)) ||
       (iVar2 = ENGINE_set_ctrl_function(param_1,(ENGINE_CTRL_FUNC_PTR)&DAT_00012134), iVar2 == 0))
      || ((iVar2 = ENGINE_set_load_privkey_function(param_1,FUN_000134b0), iVar2 == 0 ||
          (iVar2 = ENGINE_set_load_pubkey_function(param_1,FUN_00012754), iVar2 == 0)))))) {
    return 0;
  }
  pRVar3 = RSA_PKCS1_SSLeay();
  if (pRVar3 != (RSA_METHOD *)0x0) {
    DAT_0001d328 = pRVar3->rsa_pub_enc;
    DAT_0001d32c = pRVar3->rsa_pub_dec;
  }
  pDVar4 = DSA_OpenSSL();
  if (pDVar4 != (DSA_METHOD *)0x0) {
    DAT_0001d368 = pDVar4->dsa_do_verify;
  }
  pDVar5 = DH_OpenSSL();
  if (pDVar5 != (DH_METHOD *)0x0) {
    DAT_0001d390 = pDVar5->generate_key;
    DAT_0001d394 = pDVar5->compute_key;
  }
  if (DAT_0001d3d0 == 0) {
    DAT_0001d3d0 = ERR_get_next_error_library();
  }
  if (DAT_0001d244 != 0) {
    DAT_0001d244 = 0;
    ERR_load_strings(DAT_0001d3d0,(ERR_STRING_DATA *)&DAT_0001d254);
    ERR_load_strings(DAT_0001d3d0,(ERR_STRING_DATA *)&DAT_0001d2cc);
    DAT_0001d314 = DAT_0001d3d0 << 0x18;
    ERR_load_strings(0,(ERR_STRING_DATA *)&DAT_0001d314);
  }
  return 1;
}
