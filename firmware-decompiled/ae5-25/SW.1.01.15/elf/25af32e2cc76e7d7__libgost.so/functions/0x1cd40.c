// 功能：实现 bind_engine：初始化、分配或创建对象并建立所需关联；调用 ENGINE_get_static_state、CRYPTO_set_mem_functions、CRYPTO_set_locking_callback、CRYPTO_set_add_lock_callback、CRYPTO_set_dynlock_create_callback，使用字符串 "gost"，并访问全局量 DAT_0002bf2c，根据条件分支处理。
// 名称：bind_engine
// 地址：0x1cd40
// 组件：libgost.so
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
  if ((param_2 == (char *)0x0) || (iVar2 = strcmp(param_2,"gost"), iVar2 == 0)) {
    if (DAT_0002bf2c != 0) {
      puts("GOST engine already loaded");
      return 0;
    }
    iVar2 = ENGINE_set_id(param_1,"gost");
    if (iVar2 == 0) {
      puts("ENGINE_set_id failed");
    }
    else {
      iVar2 = ENGINE_set_name(param_1,"Reference implementation of GOST engine");
      if (iVar2 == 0) {
        puts("ENGINE_set_name failed");
      }
      else {
        iVar2 = ENGINE_set_digests(param_1,(ENGINE_DIGESTS_PTR)&LAB_0001cabc);
        if (iVar2 == 0) {
          puts("ENGINE_set_digests failed");
        }
        else {
          iVar2 = ENGINE_set_ciphers(param_1,(ENGINE_CIPHERS_PTR)&LAB_0001cb3c);
          if (iVar2 == 0) {
            puts("ENGINE_set_ciphers failed");
          }
          else {
            iVar2 = ENGINE_set_pkey_meths(param_1,(ENGINE_PKEY_METHS_PTR)&LAB_0001cbc0);
            if (iVar2 == 0) {
              puts("ENGINE_set_pkey_meths failed");
            }
            else {
              iVar2 = ENGINE_set_pkey_asn1_meths(param_1,(ENGINE_PKEY_ASN1_METHS_PTR)&LAB_0001cc64);
              if (iVar2 == 0) {
                puts("ENGINE_set_pkey_asn1_meths failed");
              }
              else {
                iVar2 = ENGINE_set_cmd_defns(param_1,(ENGINE_CMD_DEFN *)gost_cmds);
                if (iVar2 == 0) {
                  fwrite("ENGINE_set_cmd_defns failed\n",1,0x1c,stderr);
                }
                else {
                  iVar2 = ENGINE_set_ctrl_function(param_1,gost_control_func);
                  if (iVar2 == 0) {
                    fwrite("ENGINE_set_ctrl_func failed\n",1,0x1c,stderr);
                  }
                  else {
                    iVar2 = ENGINE_set_destroy_function(param_1,FUN_0001cd08);
                    if (((((iVar2 != 0) &&
                          (iVar2 = ENGINE_set_init_function
                                             (param_1,(ENGINE_GEN_INT_FUNC_PTR)&LAB_0001caac),
                          iVar2 != 0)) &&
                         (iVar2 = ENGINE_set_finish_function
                                            (param_1,(ENGINE_GEN_INT_FUNC_PTR)&LAB_0001cab4),
                         iVar2 != 0)) &&
                        (((iVar2 = register_ameth_gost(0x32c,&DAT_0002bf2c,"GOST94",
                                                       "GOST R 34.10-94"), iVar2 != 0 &&
                          (iVar2 = register_ameth_gost(0x32b,&DAT_0002bf30,"GOST2001",
                                                       "GOST R 34.10-2001"), iVar2 != 0)) &&
                         ((iVar2 = register_ameth_gost(0x32f,&DAT_0002bf34,"GOST-MAC",
                                                       "GOST 28147-89 MAC"), iVar2 != 0 &&
                          ((iVar2 = register_pmeth_gost(0x32c,&DAT_0002bf20,0), iVar2 != 0 &&
                           (iVar2 = register_pmeth_gost(0x32b,&DAT_0002bf24,0), iVar2 != 0))))))))
                       && ((iVar2 = register_pmeth_gost(0x32f,&DAT_0002bf28,0), iVar2 != 0 &&
                           (((((iVar2 = ENGINE_register_ciphers(param_1), iVar2 != 0 &&
                               (iVar2 = ENGINE_register_digests(param_1), iVar2 != 0)) &&
                              (iVar2 = ENGINE_register_pkey_meths(param_1), iVar2 != 0)) &&
                             ((iVar2 = EVP_add_cipher((EVP_CIPHER *)cipher_gost), iVar2 != 0 &&
                              (iVar2 = EVP_add_cipher((EVP_CIPHER *)cipher_gost_cpacnt), iVar2 != 0)
                              ))) && ((iVar2 = EVP_add_digest((EVP_MD *)digest_gost), iVar2 != 0 &&
                                      (iVar2 = EVP_add_digest((EVP_MD *)imit_gost_cpa), iVar2 != 0))
                                     )))))) {
                      ERR_load_GOST_strings();
                      return 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
