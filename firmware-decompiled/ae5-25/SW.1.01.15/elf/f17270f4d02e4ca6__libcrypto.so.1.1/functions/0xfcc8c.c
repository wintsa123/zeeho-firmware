// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_get_ex_new_index、ERR_put_error、CRYPTO_THREAD_write_lock、CRYPTO_THREAD_unlock、ENGINE_get_ex_data，使用字符串 "crypto/engine/eng_dyn.c"，并访问全局量 DAT_001dbd1c，按多分支选择处理路径。
// 名称：FUN_000fcc8c
// 地址：0xfcc8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000fcc8c(ENGINE *param_1,undefined4 param_2,uint param_3,char *param_4)

{
  int *ptr;
  int *piVar1;
  DSO *pDVar2;
  DSO_FUNC_TYPE pDVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  void *local_9c;
  m *pmStack_98;
  r *prStack_94;
  f *pfStack_90;
  undefined1 auStack_8c [104];

  if (DAT_001dbd1c < 0) {
    iVar6 = CRYPTO_get_ex_new_index
                      (10,0,(void *)0x0,(undefined1 *)0x0,(undefined1 *)0x0,&LAB_000fd25c_1);
    if (iVar6 == -1) {
      ERR_put_error(0x26,0xb5,0x90,"crypto/engine/eng_dyn.c",0xd2);
      goto LAB_000fcf82;
    }
    CRYPTO_THREAD_write_lock(DAT_001df5b4);
    if (DAT_001dbd1c < 0) {
      DAT_001dbd1c = iVar6;
    }
    CRYPTO_THREAD_unlock(DAT_001df5b4);
    ptr = ENGINE_get_ex_data(param_1,DAT_001dbd1c);
    if (ptr == (int *)0x0) goto LAB_000fcd32;
LAB_000fccba:
    iVar6 = *ptr;
    piVar1 = ptr;
  }
  else {
    ptr = ENGINE_get_ex_data(param_1,DAT_001dbd1c);
    if (ptr != (int *)0x0) goto LAB_000fccba;
LAB_000fcd32:
    ptr = (int *)CRYPTO_zalloc(0x2c,"crypto/engine/eng_dyn.c",0x9c);
    if (ptr == (int *)0x0) {
      ERR_put_error(0x26,0xb7,0x41,"crypto/engine/eng_dyn.c",0xa0);
LAB_000fcf82:
      ERR_put_error(0x26,0xb4,0x70,"crypto/engine/eng_dyn.c",0x127);
      return false;
    }
    iVar6 = OPENSSL_sk_new_null();
    ptr[10] = iVar6;
    if (iVar6 == 0) {
      ERR_put_error(0x26,0xb7,0x41,"crypto/engine/eng_dyn.c",0xa5);
      CRYPTO_free(ptr);
      goto LAB_000fcf82;
    }
    ptr[9] = 1;
    ptr[7] = (int)"v_check";
    ptr[8] = (int)"bind_engine";
    CRYPTO_THREAD_write_lock(DAT_001df5b4);
    piVar1 = ENGINE_get_ex_data(param_1,DAT_001dbd1c);
    if (piVar1 == (int *)0x0) {
      iVar6 = ENGINE_set_ex_data(param_1,DAT_001dbd1c,ptr);
      if (iVar6 == 0) {
        CRYPTO_THREAD_unlock(DAT_001df5b4);
        OPENSSL_sk_free(ptr[10]);
        CRYPTO_free(ptr);
        goto LAB_000fcf82;
      }
      CRYPTO_THREAD_unlock(DAT_001df5b4);
      CRYPTO_free((void *)0x0);
      goto LAB_000fccba;
    }
    CRYPTO_THREAD_unlock(DAT_001df5b4);
    OPENSSL_sk_free(ptr[10]);
    CRYPTO_free(ptr);
    iVar6 = *piVar1;
  }
  if (iVar6 != 0) {
    ERR_put_error(0x26,0xb4,100,"crypto/engine/eng_dyn.c",0x12d);
    return false;
  }
  switch(param_2) {
  case 200:
    if (param_4 == (char *)0x0) {
      CRYPTO_free((void *)piVar1[3]);
    }
    else {
      if (*param_4 != '\0') {
        CRYPTO_free((void *)piVar1[3]);
        pcVar5 = CRYPTO_strdup(param_4,"crypto/engine/eng_dyn.c",0x137);
        piVar1[3] = (int)pcVar5;
        return pcVar5 != (char *)0x0;
      }
      CRYPTO_free((void *)piVar1[3]);
    }
    bVar7 = false;
    piVar1[3] = 0;
    break;
  case 0xc9:
    bVar7 = true;
    piVar1[4] = (uint)(param_3 != 0);
    break;
  case 0xca:
    if (param_4 == (char *)0x0) {
      CRYPTO_free((void *)piVar1[5]);
    }
    else {
      if (*param_4 != '\0') {
        CRYPTO_free((void *)piVar1[5]);
        pcVar5 = CRYPTO_strdup(param_4,"crypto/engine/eng_dyn.c",0x144);
        piVar1[5] = (int)pcVar5;
        return pcVar5 != (char *)0x0;
      }
      CRYPTO_free((void *)piVar1[5]);
    }
    bVar7 = false;
    piVar1[5] = 0;
    break;
  case 0xcb:
    if (param_3 < 3) {
      piVar1[6] = param_3;
      return true;
    }
    iVar6 = 0x14a;
    goto LAB_000fcef2;
  case 0xcc:
    if (param_3 < 3) {
      piVar1[9] = param_3;
      return true;
    }
    iVar6 = 0x153;
    goto LAB_000fcef2;
  case 0xcd:
    if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
      pcVar5 = CRYPTO_strdup(param_4,"crypto/engine/eng_dyn.c",0x15f);
      if (pcVar5 == (char *)0x0) {
        ERR_put_error(0x26,0xb4,0x41,"crypto/engine/eng_dyn.c",0x161);
        return false;
      }
      iVar6 = OPENSSL_sk_push(piVar1[10],pcVar5);
      if (iVar6 == 0) {
        CRYPTO_free(pcVar5);
        ERR_put_error(0x26,0xb4,0x41,"crypto/engine/eng_dyn.c",0x166);
        return false;
      }
      return true;
    }
    iVar6 = 0x15b;
LAB_000fcef2:
    ERR_put_error(0x26,0xb4,0x8f,"crypto/engine/eng_dyn.c",iVar6);
    bVar7 = false;
    break;
  case 0xce:
    pDVar2 = (DSO *)DSO_new();
    *piVar1 = (int)pDVar2;
    if (pDVar2 == (DSO *)0x0) {
      return false;
    }
    pcVar5 = (char *)piVar1[3];
    if (pcVar5 == (char *)0x0) {
      if (piVar1[5] == 0) {
        return false;
      }
      DSO_ctrl(pDVar2,2,2,(void *)0x0);
      pcVar5 = DSO_convert_filename((DSO *)*piVar1,(char *)piVar1[5]);
      piVar1[3] = (int)pcVar5;
    }
    if (piVar1[9] == 2) {
LAB_000fcdf2:
      iVar6 = OPENSSL_sk_num(piVar1[10]);
      if (0 < iVar6) {
        iVar8 = 0;
        do {
          pcVar5 = (char *)OPENSSL_sk_value(piVar1[10],iVar8);
          iVar8 = iVar8 + 1;
          pcVar5 = DSO_merge((DSO *)*piVar1,(char *)piVar1[3],pcVar5);
          if (pcVar5 == (char *)0x0) break;
          pDVar2 = DSO_load((DSO *)*piVar1,pcVar5,(DSO_METHOD *)0x0,0);
          if (pDVar2 != (DSO *)0x0) {
            CRYPTO_free(pcVar5);
            goto LAB_000fd022;
          }
          CRYPTO_free(pcVar5);
        } while (iVar6 != iVar8);
      }
    }
    else {
      pDVar2 = DSO_load((DSO *)*piVar1,pcVar5,(DSO_METHOD *)0x0,0);
      if (pDVar2 != (DSO *)0x0) {
LAB_000fd022:
        pDVar3 = DSO_bind_func((DSO *)*piVar1,(char *)piVar1[8]);
        piVar1[2] = (int)pDVar3;
        if (pDVar3 == (DSO_FUNC_TYPE)0x0) {
          DSO_free((DSO *)*piVar1);
          *piVar1 = 0;
          ERR_put_error(0x26,0xb6,0x68,"crypto/engine/eng_dyn.c",0x1ab);
          return false;
        }
        if (piVar1[4] == 0) {
          pDVar3 = DSO_bind_func((DSO *)*piVar1,(char *)piVar1[7]);
          piVar1[1] = (int)pDVar3;
          if ((pDVar3 == (DSO_FUNC_TYPE)0x0) || (uVar4 = (*pDVar3)(0x30000), uVar4 < 0x30000)) {
            piVar1[1] = 0;
            piVar1[2] = 0;
            DSO_free((DSO *)*piVar1);
            *piVar1 = 0;
            ERR_put_error(0x26,0xb6,0x91,"crypto/engine/eng_dyn.c",0x1c5);
            return false;
          }
        }
        memcpy(auStack_8c,param_1,100);
        local_9c = ENGINE_get_static_state();
        CRYPTO_get_mem_functions(&pmStack_98,&prStack_94,&pfStack_90);
        FUN_000fd8d0(param_1);
        iVar6 = (*(code *)piVar1[2])(param_1,piVar1[5],&local_9c);
        if (iVar6 == 0) {
          piVar1[1] = 0;
          piVar1[2] = 0;
          DSO_free((DSO *)*piVar1);
          *piVar1 = 0;
          ERR_put_error(0x26,0xb6,0x6d,"crypto/engine/eng_dyn.c",0x1e5);
          memcpy(param_1,auStack_8c,100);
          return false;
        }
        if (piVar1[6] < 1) {
          return true;
        }
        iVar6 = ENGINE_add(param_1);
        if (iVar6 != 0) {
          return true;
        }
        if (piVar1[6] < 2) {
          ERR_clear_error();
          return true;
        }
        ERR_put_error(0x26,0xb6,0x67,"crypto/engine/eng_dyn.c",0x1f5);
        return false;
      }
      if (piVar1[9] != 0) goto LAB_000fcdf2;
    }
    ERR_put_error(0x26,0xb6,0x84,"crypto/engine/eng_dyn.c",0x19e);
    DSO_free((DSO *)*piVar1);
    bVar7 = false;
    *piVar1 = 0;
    break;
  default:
    bVar7 = false;
    ERR_put_error(0x26,0xb4,0x77,"crypto/engine/eng_dyn.c",0x16e);
  }
  return bVar7;
}
