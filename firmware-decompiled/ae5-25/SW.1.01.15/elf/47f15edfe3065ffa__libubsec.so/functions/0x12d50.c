// 功能：实现 bind_engine：初始化、分配或创建对象并建立所需关联；调用 ENGINE_get_static_state、CRYPTO_set_mem_functions、CRYPTO_set_locking_callback、CRYPTO_set_add_lock_callback、CRYPTO_set_dynlock_create_callback，使用字符串 "ubsec"，并访问全局量 DAT_0001b6d0，根据条件分支处理。
// 名称：bind_engine
// 地址：0x12d50
// 组件：libubsec.so
// 反编译器：Ghidra 12.2

undefined4 bind_engine(ENGINE *param_1,char *param_2,undefined4 *param_3)

{
  void *pvVar1;
  int iVar2;
  RSA_METHOD *pRVar3;
  DH_METHOD *pDVar4;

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
  if (((((param_2 != (char *)0x0) && (iVar2 = strcmp(param_2,"ubsec"), iVar2 != 0)) ||
       (iVar2 = ENGINE_set_id(param_1,"ubsec"), iVar2 == 0)) ||
      ((((iVar2 = ENGINE_set_name(param_1,"UBSEC hardware engine support"), iVar2 == 0 ||
         (iVar2 = ENGINE_set_RSA(param_1,(RSA_METHOD *)&DAT_0001b6d0), iVar2 == 0)) ||
        ((iVar2 = ENGINE_set_DSA(param_1,(DSA_METHOD *)&PTR_s_UBSEC_DSA_method_0001b708), iVar2 == 0
         || ((iVar2 = ENGINE_set_DH(param_1,(DH_METHOD *)&DAT_0001b738), iVar2 == 0 ||
             (iVar2 = ENGINE_set_destroy_function(param_1,FUN_000111b0), iVar2 == 0)))))) ||
       (iVar2 = ENGINE_set_init_function(param_1,FUN_00011e8c), iVar2 == 0)))) ||
     (((iVar2 = ENGINE_set_finish_function(param_1,(ENGINE_GEN_INT_FUNC_PTR)&LAB_00011380),
       iVar2 == 0 || (iVar2 = ENGINE_set_ctrl_function(param_1,FUN_00011238), iVar2 == 0)) ||
      (iVar2 = ENGINE_set_cmd_defns(param_1,(ENGINE_CMD_DEFN *)&DAT_0001b404), iVar2 == 0)))) {
    return 0;
  }
  pRVar3 = RSA_PKCS1_SSLeay();
  DAT_0001b6d4 = pRVar3->rsa_pub_enc;
  DAT_0001b6d8 = pRVar3->rsa_pub_dec;
  DAT_0001b6dc = pRVar3->rsa_priv_enc;
  DAT_0001b6e0 = pRVar3->rsa_priv_dec;
  pDVar4 = DH_OpenSSL();
  DAT_0001b73c = pDVar4->generate_key;
  PTR_FUN_0001b740 = pDVar4->compute_key;
  if (DAT_0001b764 == 0) {
    DAT_0001b764 = ERR_get_next_error_library();
  }
  if (DAT_0001b600 != 0) {
    DAT_0001b600 = 0;
    ERR_load_strings(DAT_0001b764,(ERR_STRING_DATA *)&DAT_0001b608);
    ERR_load_strings(DAT_0001b764,(ERR_STRING_DATA *)&DAT_0001b670);
    DAT_0001b6c0 = DAT_0001b764 << 0x18;
    ERR_load_strings(0,(ERR_STRING_DATA *)&DAT_0001b6c0);
  }
  return 1;
}
