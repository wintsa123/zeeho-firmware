// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CONF_imodule_get_value、NCONF_get_section、ERR_put_error、OPENSSL_sk_num、OPENSSL_sk_value，使用字符串 "crypto/engine/eng_cnf.c"，并访问全局量 LAB_000f95ca，根据条件分支处理。
// 名称：FUN_000f93c8
// 地址：0xf93c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_000f93c8(CONF_IMODULE *param_1,CONF *param_2)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  stack_st_CONF_VALUE *psVar4;
  int iVar5;
  char *pcVar6;
  stack_st_CONF_VALUE *psVar7;
  int iVar8;
  undefined4 *puVar9;
  char *section;
  ENGINE *e;
  char *__s;
  int iVar10;
  long local_2c [2];

  pcVar3 = CONF_imodule_get_value(param_1);
  psVar4 = NCONF_get_section(param_2,pcVar3);
  if (psVar4 == (stack_st_CONF_VALUE *)0x0) {
    ERR_put_error(0x26,0xbb,0x94,"crypto/engine/eng_cnf.c",0xa4);
    return 0;
  }
  iVar10 = 0;
  iVar5 = OPENSSL_sk_num(psVar4);
  if (0 < iVar5) {
    do {
      iVar5 = OPENSSL_sk_value(psVar4,iVar10);
      local_2c[0] = -1;
      pcVar3 = *(char **)(iVar5 + 4);
      section = *(char **)(iVar5 + 8);
      pcVar6 = strchr(pcVar3,0x2e);
      if (pcVar6 != (char *)0x0) {
        pcVar3 = pcVar6 + 1;
      }
      psVar7 = NCONF_get_section(param_2,section);
      if (psVar7 == (stack_st_CONF_VALUE *)0x0) {
        ERR_put_error(0x26,0xbc,0x95,"crypto/engine/eng_cnf.c",0x3c);
        return 0;
      }
      e = (ENGINE *)0x0;
      bVar2 = false;
      for (iVar5 = 0; iVar8 = OPENSSL_sk_num(psVar7), iVar5 < iVar8; iVar5 = iVar5 + 1) {
        puVar9 = (undefined4 *)OPENSSL_sk_value(psVar7,iVar5);
        __s = (char *)puVar9[1];
        pcVar6 = strchr(__s,0x2e);
        if (pcVar6 != (char *)0x0) {
          __s = pcVar6 + 1;
        }
        iVar8 = strcmp(__s,"engine_id");
        pcVar6 = (char *)puVar9[2];
        if (iVar8 == 0) {
          pcVar3 = pcVar6;
        }
        else {
          iVar8 = strcmp(__s,"soft_load");
          if (iVar8 != 0) {
            iVar8 = strcmp(__s,"dynamic_path");
            if (iVar8 == 0) {
              e = ENGINE_by_id("dynamic");
              if (e == (ENGINE *)0x0) {
LAB_000f95ca:
                e = (ENGINE *)0x0;
              }
              else {
                iVar8 = ENGINE_ctrl_cmd_string(e,"SO_PATH",pcVar6,0);
                if ((iVar8 != 0) && (iVar8 = ENGINE_ctrl_cmd_string(e,"LIST_ADD","2",0), iVar8 != 0)
                   ) {
                  iVar8 = ENGINE_ctrl_cmd_string(e,"LOAD",(char *)0x0,0);
                  goto joined_r0x000f95a6;
                }
              }
            }
            else {
              if (e == (ENGINE *)0x0) {
                e = ENGINE_by_id(pcVar3);
                bVar1 = bVar2;
                if (e != (ENGINE *)0x0) {
                  bVar1 = false;
                }
                if (bVar1) {
                  ERR_clear_error();
                  goto LAB_000f95e2;
                }
                if (e == (ENGINE *)0x0) goto LAB_000f95ca;
              }
              iVar8 = strcmp(pcVar6,"EMPTY");
              if (iVar8 == 0) {
                pcVar6 = (char *)0x0;
              }
              iVar8 = strcmp(__s,"init");
              if (iVar8 == 0) {
                iVar8 = NCONF_get_number_e(param_2,section,"init",local_2c);
                if (iVar8 != 0) {
                  if (local_2c[0] == 1) {
                    iVar8 = ENGINE_init(e);
                    if (iVar8 != 0) {
                      if ((DAT_001dc9ac == 0) &&
                         (DAT_001dc9ac = OPENSSL_sk_new_null(), DAT_001dc9ac == 0)) {
                        ENGINE_finish(e);
                      }
                      else {
                        iVar8 = OPENSSL_sk_push(DAT_001dc9ac,e);
                        if (iVar8 != 0) goto LAB_000f94aa;
                        ENGINE_finish(e);
                      }
                    }
                  }
                  else {
                    if (local_2c[0] == 0) goto LAB_000f94aa;
                    ERR_put_error(0x26,0xbc,0x97,"crypto/engine/eng_cnf.c",0x79);
                  }
                }
              }
              else {
                iVar8 = strcmp(__s,"default_algorithms");
                if (iVar8 == 0) {
                  iVar8 = ENGINE_set_default_string(e,pcVar6);
                }
                else {
                  iVar8 = ENGINE_ctrl_cmd_string(e,__s,pcVar6,0);
                }
joined_r0x000f95a6:
                if (iVar8 != 0) goto LAB_000f94aa;
              }
            }
            ERR_put_error(0x26,0xbc,0x66,"crypto/engine/eng_cnf.c",0x8c);
            ERR_add_error_data(6,"section=",*puVar9,", name=",puVar9[1],", value=",puVar9[2]);
            goto LAB_000f9528;
          }
          bVar2 = true;
        }
LAB_000f94aa:
      }
      if ((e != (ENGINE *)0x0) && (local_2c[0] == -1)) {
        iVar5 = ENGINE_init(e);
        if (iVar5 == 0) {
LAB_000f965c:
          ERR_put_error(0x26,0xbc,0x66,"crypto/engine/eng_cnf.c",0x8c);
LAB_000f9528:
          ENGINE_free(e);
          return 0;
        }
        if (((DAT_001dc9ac == 0) && (DAT_001dc9ac = OPENSSL_sk_new_null(), DAT_001dc9ac == 0)) ||
           (iVar5 = OPENSSL_sk_push(DAT_001dc9ac,e), iVar5 == 0)) {
          ENGINE_finish(e);
          goto LAB_000f965c;
        }
      }
      ENGINE_free(e);
LAB_000f95e2:
      iVar10 = iVar10 + 1;
      iVar5 = OPENSSL_sk_num(psVar4);
    } while (iVar10 < iVar5);
  }
  return 1;
}
