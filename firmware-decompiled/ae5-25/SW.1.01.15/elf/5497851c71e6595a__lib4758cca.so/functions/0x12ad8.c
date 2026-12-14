// 功能：实现 bind_engine：初始化、分配或创建对象并建立所需关联；调用 ENGINE_get_static_state、CRYPTO_set_mem_functions、CRYPTO_set_locking_callback、CRYPTO_set_add_lock_callback、CRYPTO_set_dynlock_create_callback，使用字符串 "4758cca"，并访问全局量 PTR_s_IBM_4758_CCA_RSA_method_0001b368，根据条件分支处理。
// 名称：bind_engine
// 地址：0x12ad8
// 组件：lib4758cca.so
// 反编译器：Ghidra 12.2

undefined4 bind_engine(ENGINE *param_1,char *param_2,undefined4 *param_3)

{
  void *pvVar1;
  int iVar2;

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
  if (((((param_2 != (char *)0x0) && (iVar2 = strcmp(param_2,"4758cca"), iVar2 != 0)) &&
       (iVar2 = strcmp(param_2,"4758_cca"), iVar2 != 0)) ||
      ((((iVar2 = ENGINE_set_id(param_1,"4758cca"), iVar2 == 0 ||
         (iVar2 = ENGINE_set_name(param_1,"IBM 4758 CCA hardware engine support"), iVar2 == 0)) ||
        ((iVar2 = ENGINE_set_RSA(param_1,(RSA_METHOD *)&PTR_s_IBM_4758_CCA_RSA_method_0001b368),
         iVar2 == 0 ||
         ((iVar2 = ENGINE_set_RAND(param_1,(RAND_METHOD *)&DAT_0001b3a0), iVar2 == 0 ||
          (iVar2 = ENGINE_set_destroy_function(param_1,FUN_00011398), iVar2 == 0)))))) ||
       (iVar2 = ENGINE_set_init_function(param_1,FUN_00011870), iVar2 == 0)))) ||
     ((((iVar2 = ENGINE_set_finish_function(param_1,(ENGINE_GEN_INT_FUNC_PTR)&DAT_00011764),
        iVar2 == 0 || (iVar2 = ENGINE_set_ctrl_function(param_1,FUN_0001161c), iVar2 == 0)) ||
       (iVar2 = ENGINE_set_load_privkey_function(param_1,FUN_00011e6c), iVar2 == 0)) ||
      ((iVar2 = ENGINE_set_load_pubkey_function(param_1,FUN_00011b14), iVar2 == 0 ||
       (iVar2 = ENGINE_set_cmd_defns(param_1,(ENGINE_CMD_DEFN *)&DAT_0001b0c0), iVar2 == 0)))))) {
    return 0;
  }
  if (DAT_0001b3c0 == 0) {
    DAT_0001b3c0 = ERR_get_next_error_library();
  }
  if (DAT_0001b2c8 != 0) {
    DAT_0001b2c8 = 0;
    ERR_load_strings(DAT_0001b3c0,(ERR_STRING_DATA *)&DAT_0001b2d0);
    ERR_load_strings(DAT_0001b3c0,(ERR_STRING_DATA *)&DAT_0001b310);
  }
  return 1;
}
