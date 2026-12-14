// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CONF_imodule_get_value、NCONF_get_section、OPENSSL_sk_num、ERR_put_error、ERR_add_error_data，使用字符串 "crypto/conf/conf_ssl.c"，并访问全局量 LAB_000a3100，根据条件分支处理。
// 名称：FUN_000a2fe0
// 地址：0xa2fe0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_000a2fe0(CONF_IMODULE *param_1,CONF *param_2)

{
  char *pcVar1;
  stack_st_CONF_VALUE *psVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  stack_st_CONF_VALUE *psVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *__s;
  uint local_38;

  pcVar1 = CONF_imodule_get_value(param_1);
  psVar2 = NCONF_get_section(param_2,pcVar1);
  iVar3 = OPENSSL_sk_num();
  if (iVar3 < 1) {
    if (psVar2 == (stack_st_CONF_VALUE *)0x0) {
      ERR_put_error(0xe,0x7b,0x78,"crypto/conf/conf_ssl.c",0x48);
    }
    else {
      ERR_put_error(0xe,0x7b,0x77,"crypto/conf/conf_ssl.c",0x4a);
    }
    ERR_add_error_data(2,"section=",pcVar1);
LAB_000a3100:
    uVar8 = 0;
    if (DAT_001dc984 != 0) {
      FUN_000a2f18();
      uVar8 = 0;
    }
  }
  else {
    uVar4 = OPENSSL_sk_num(psVar2);
    if (DAT_001dc984 != 0) {
      FUN_000a2f18();
    }
    DAT_001dc984 = CRYPTO_zalloc(uVar4 * 0xc,"crypto/conf/conf_ssl.c",0x50);
    DAT_001dc980 = uVar4;
    if (uVar4 != 0) {
      local_38 = 0;
      do {
        iVar3 = DAT_001dc984;
        iVar5 = OPENSSL_sk_value(psVar2,local_38);
        psVar6 = NCONF_get_section(param_2,*(char **)(iVar5 + 8));
        iVar9 = iVar3 + local_38 * 0xc;
        iVar7 = OPENSSL_sk_num();
        if (iVar7 < 1) {
          if (psVar6 == (stack_st_CONF_VALUE *)0x0) {
            ERR_put_error(0xe,0x7b,0x76,"crypto/conf/conf_ssl.c",0x59);
          }
          else {
            ERR_put_error(0xe,0x7b,0x75,"crypto/conf/conf_ssl.c",0x5c);
          }
          ERR_add_error_data(4,"name=",*(undefined4 *)(iVar5 + 4),", value=",
                             *(undefined4 *)(iVar5 + 8));
          goto LAB_000a3100;
        }
        pcVar1 = CRYPTO_strdup(*(char **)(iVar5 + 4),"crypto/conf/conf_ssl.c",0x61);
        *(char **)(iVar3 + local_38 * 0xc) = pcVar1;
        if (pcVar1 == (char *)0x0) goto LAB_000a3100;
        iVar3 = OPENSSL_sk_num(psVar6);
        iVar5 = CRYPTO_zalloc(iVar3 << 3,"crypto/conf/conf_ssl.c",0x65);
        *(int *)(iVar9 + 4) = iVar5;
        if (iVar5 == 0) goto LAB_000a3100;
        *(int *)(iVar9 + 8) = iVar3;
        if (iVar3 != 0) {
          iVar5 = 0;
          do {
            iVar7 = OPENSSL_sk_value(psVar6,iVar5);
            iVar10 = iVar5 * 8;
            iVar5 = iVar5 + 1;
            iVar11 = *(int *)(iVar9 + 4);
            __s = *(char **)(iVar7 + 4);
            pcVar1 = strchr(__s,0x2e);
            if (pcVar1 != (char *)0x0) {
              __s = pcVar1 + 1;
            }
            pcVar1 = CRYPTO_strdup(__s,"crypto/conf/conf_ssl.c",0x74);
            *(char **)(iVar11 + iVar10) = pcVar1;
            pcVar1 = CRYPTO_strdup(*(char **)(iVar7 + 8),"crypto/conf/conf_ssl.c",0x75);
            iVar7 = *(int *)(iVar11 + iVar10);
            *(char **)(iVar11 + iVar10 + 4) = pcVar1;
            if (pcVar1 == (char *)0x0 || iVar7 == 0) goto LAB_000a3100;
          } while (iVar3 != iVar5);
        }
        local_38 = local_38 + 1;
      } while (local_38 < DAT_001dc980);
    }
    uVar8 = 1;
  }
  return uVar8;
}
