// 功能：实现 bind_engine：初始化、分配或创建对象并建立所需关联；调用 ENGINE_get_static_state、CRYPTO_set_mem_functions、CRYPTO_set_locking_callback、CRYPTO_set_add_lock_callback、CRYPTO_set_dynlock_create_callback，使用字符串 "chil"，并访问全局量 DAT_0001c5d8，根据条件分支处理。
// 名称：bind_engine
// 地址：0x138ec
// 组件：libchil.so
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
  if (((((param_2 != (char *)0x0) && (iVar2 = strcmp(param_2,"chil"), iVar2 != 0)) &&
       (iVar2 = strcmp(param_2,"ncipher"), iVar2 != 0)) ||
      (((iVar2 = ENGINE_set_id(param_1,"chil"), iVar2 == 0 ||
        (iVar2 = ENGINE_set_name(param_1,"CHIL hardware engine support"), iVar2 == 0)) ||
       ((iVar2 = ENGINE_set_RSA(param_1,(RSA_METHOD *)&DAT_0001c5d8), iVar2 == 0 ||
        ((iVar2 = ENGINE_set_DH(param_1,(DH_METHOD *)&DAT_0001c610), iVar2 == 0 ||
         (iVar2 = ENGINE_set_RAND(param_1,(RAND_METHOD *)&DAT_0001c634), iVar2 == 0)))))))) ||
     ((iVar2 = ENGINE_set_destroy_function(param_1,FUN_00011954), iVar2 == 0 ||
      (((((iVar2 = ENGINE_set_init_function(param_1,FUN_000124d4), iVar2 == 0 ||
          (iVar2 = ENGINE_set_finish_function(param_1,(ENGINE_GEN_INT_FUNC_PTR)&LAB_00011aa0),
          iVar2 == 0)) ||
         (iVar2 = ENGINE_set_ctrl_function(param_1,(ENGINE_CTRL_FUNC_PTR)&DAT_00012018), iVar2 == 0)
         ) || ((iVar2 = ENGINE_set_load_privkey_function(param_1,FUN_0001323c), iVar2 == 0 ||
               (iVar2 = ENGINE_set_load_pubkey_function(param_1,FUN_000137e4), iVar2 == 0)))) ||
       (iVar2 = ENGINE_set_cmd_defns(param_1,(ENGINE_CMD_DEFN *)&DAT_0001c200), iVar2 == 0)))))) {
    return 0;
  }
  pRVar3 = RSA_PKCS1_SSLeay();
  DAT_0001c5dc = pRVar3->rsa_pub_enc;
  DAT_0001c5e0 = pRVar3->rsa_pub_dec;
  DAT_0001c5e4 = pRVar3->rsa_priv_enc;
  DAT_0001c5e8 = pRVar3->rsa_priv_dec;
  pDVar4 = DH_OpenSSL();
  DAT_0001c614 = pDVar4->generate_key;
  DAT_0001c618 = pDVar4->compute_key;
  if (DAT_0001c654 == 0) {
    DAT_0001c654 = ERR_get_next_error_library();
  }
  if (DAT_0001c49c != 0) {
    DAT_0001c49c = 0;
    ERR_load_strings(DAT_0001c654,(ERR_STRING_DATA *)&DAT_0001c4a4);
    ERR_load_strings(DAT_0001c654,(ERR_STRING_DATA *)&DAT_0001c4fc);
    DAT_0001c574 = DAT_0001c654 << 0x18;
    ERR_load_strings(0,(ERR_STRING_DATA *)&DAT_0001c574);
  }
  return 1;
}
