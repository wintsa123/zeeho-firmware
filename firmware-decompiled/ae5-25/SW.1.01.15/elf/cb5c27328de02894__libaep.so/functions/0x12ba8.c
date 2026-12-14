// 功能：实现 bind_engine：初始化、分配或创建对象并建立所需关联；调用 ENGINE_get_static_state、CRYPTO_set_mem_functions、CRYPTO_set_locking_callback、CRYPTO_set_add_lock_callback、CRYPTO_set_dynlock_create_callback，使用字符串 "aep"，并访问全局量 DAT_0001b4ec，根据条件分支处理。
// 名称：bind_engine
// 地址：0x12ba8
// 组件：libaep.so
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
  if (((((param_2 != (char *)0x0) && (iVar2 = strcmp(param_2,"aep"), iVar2 != 0)) ||
       (iVar2 = ENGINE_set_id(param_1,"aep"), iVar2 == 0)) ||
      ((((iVar2 = ENGINE_set_name(param_1,"Aep hardware engine support"), iVar2 == 0 ||
         (iVar2 = ENGINE_set_RSA(param_1,(RSA_METHOD *)&DAT_0001b4ec), iVar2 == 0)) ||
        ((iVar2 = ENGINE_set_DSA(param_1,(DSA_METHOD *)&DAT_0001b524), iVar2 == 0 ||
         ((iVar2 = ENGINE_set_DH(param_1,(DH_METHOD *)&DAT_0001b554), iVar2 == 0 ||
          (iVar2 = ENGINE_set_init_function(param_1,FUN_00011464), iVar2 == 0)))))) ||
       (iVar2 = ENGINE_set_destroy_function(param_1,(ENGINE_GEN_INT_FUNC_PTR)&LAB_000111ec),
       iVar2 == 0)))) ||
     (((iVar2 = ENGINE_set_finish_function(param_1,FUN_0001294c), iVar2 == 0 ||
       (iVar2 = ENGINE_set_ctrl_function(param_1,FUN_0001131c), iVar2 == 0)) ||
      (iVar2 = ENGINE_set_cmd_defns(param_1,(ENGINE_CMD_DEFN *)&DAT_0001b218), iVar2 == 0)))) {
    return 0;
  }
  pRVar3 = RSA_PKCS1_SSLeay();
  DAT_0001b4f0 = pRVar3->rsa_pub_enc;
  DAT_0001b4f4 = pRVar3->rsa_pub_dec;
  DAT_0001b4f8 = pRVar3->rsa_priv_enc;
  DAT_0001b4fc = pRVar3->rsa_priv_dec;
  pDVar4 = DSA_OpenSSL();
  DAT_0001b528 = pDVar4->dsa_do_sign;
  DAT_0001b52c = pDVar4->dsa_sign_setup;
  DAT_0001b530 = pDVar4->dsa_do_verify;
  pDVar4 = DSA_get_default_method();
  DAT_0001b524 = pDVar4->name;
  DAT_0001b528 = pDVar4->dsa_do_sign;
  DAT_0001b52c = pDVar4->dsa_sign_setup;
  DAT_0001b530 = pDVar4->dsa_do_verify;
  DAT_0001b53c = pDVar4->init;
  DAT_0001b540 = pDVar4->finish;
  DAT_0001b544 = pDVar4->flags;
  DAT_0001b548 = pDVar4->app_data;
  DAT_0001b54c = pDVar4->dsa_paramgen;
  DAT_0001b550 = pDVar4->dsa_keygen;
  DAT_0001b534 = FUN_00012684;
  DAT_0001b538 = FUN_00011f4c;
  pDVar5 = DH_OpenSSL();
  DAT_0001b558 = pDVar5->generate_key;
  DAT_0001b55c = pDVar5->compute_key;
  DAT_0001b560 = pDVar5->bn_mod_exp;
  if (DAT_0001b580 == 0) {
    DAT_0001b580 = ERR_get_next_error_library();
  }
  if (DAT_0001b410 != 0) {
    DAT_0001b410 = 0;
    ERR_load_strings(DAT_0001b580,(ERR_STRING_DATA *)&DAT_0001b414);
    ERR_load_strings(DAT_0001b580,(ERR_STRING_DATA *)&DAT_0001b45c);
  }
  return 1;
}
