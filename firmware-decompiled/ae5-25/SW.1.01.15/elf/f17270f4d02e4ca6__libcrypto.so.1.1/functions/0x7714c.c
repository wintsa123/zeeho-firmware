// 功能：实现 ASYNC_start_job：初始化、分配或创建对象并建立所需关联；调用 OPENSSL_init_crypto、FUN_00076e88、CRYPTO_THREAD_get_local、ASYNC_init_thread、OPENSSL_sk_pop，使用字符串 "crypto/async/async.c"，并访问全局量 LAB_0007717e，根据条件分支处理。
// 名称：ASYNC_start_job
// 地址：0x7714c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
ASYNC_start_job(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,void *param_5
               ,size_t param_6)

{
  int iVar1;
  void *ptr;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;

  iVar1 = OPENSSL_init_crypto(0x100,0,0);
  if (iVar1 != 0) {
    ptr = (void *)FUN_00076e88();
    if (ptr != (void *)0x0) {
LAB_0007717e:
      iVar1 = *param_1;
      if (iVar1 == 0) {
        iVar1 = *(int *)((int)ptr + 0x478);
      }
      else {
        *(int *)((int)ptr + 0x478) = iVar1;
      }
      do {
        if (iVar1 == 0) {
          puVar2 = (undefined4 *)CRYPTO_THREAD_get_local(&DAT_001dc934);
          if (puVar2 == (undefined4 *)0x0) {
            iVar1 = ASYNC_init_thread(0,0);
            if (iVar1 == 0) goto LAB_000772fc;
            puVar2 = (undefined4 *)CRYPTO_THREAD_get_local(&DAT_001dc934);
          }
          pvVar3 = (void *)OPENSSL_sk_pop(*puVar2);
          if (pvVar3 == (void *)0x0) {
            if ((puVar2[2] != 0) && ((uint)puVar2[2] <= (uint)puVar2[1])) {
LAB_000772fc:
              *(undefined4 *)((int)ptr + 0x478) = 0;
              return 1;
            }
            pvVar3 = (void *)CRYPTO_zalloc(0x490,"crypto/async/async.c",0x52);
            if (pvVar3 == (void *)0x0) {
              ERR_put_error(0x33,0x66,0x41,"crypto/async/async.c",0x54);
              *(undefined4 *)((int)ptr + 0x478) = 0;
              return 1;
            }
            *(undefined4 *)((int)pvVar3 + 0x484) = 0;
            iVar1 = FUN_00076dc8();
            if (iVar1 == 0) {
              CRYPTO_free(*(void **)((int)pvVar3 + 0x47c));
              FUN_00076e30(pvVar3);
              CRYPTO_free(pvVar3);
              *(undefined4 *)((int)ptr + 0x478) = 0;
              return 1;
            }
            puVar2[1] = puVar2[1] + 1;
          }
          *(void **)((int)ptr + 0x478) = pvVar3;
          if (param_5 == (void *)0x0) {
            *(undefined4 *)((int)pvVar3 + 0x47c) = 0;
          }
          else {
            pvVar4 = CRYPTO_malloc(param_6,"crypto/async/async.c",0xe3);
            iVar1 = *(int *)((int)ptr + 0x478);
            *(void **)((int)pvVar3 + 0x47c) = pvVar4;
            pvVar3 = *(void **)(iVar1 + 0x47c);
            if (pvVar3 == (void *)0x0) {
              ERR_put_error(0x33,0x69,0x41,"crypto/async/async.c",0xe5);
              iVar1 = *(int *)((int)ptr + 0x478);
              puVar2 = (undefined4 *)CRYPTO_THREAD_get_local(&DAT_001dc934);
              CRYPTO_free(*(void **)(iVar1 + 0x47c));
              uVar5 = *puVar2;
              *(undefined4 *)(iVar1 + 0x47c) = 0;
              OPENSSL_sk_push(uVar5,iVar1);
              *(undefined4 *)((int)ptr + 0x478) = 0;
              return 0;
            }
            memcpy(pvVar3,param_5,param_6);
            pvVar3 = *(void **)((int)ptr + 0x478);
          }
          *(undefined4 *)((int)pvVar3 + 0x478) = param_4;
          *(undefined4 *)((int)pvVar3 + 0x488) = param_2;
          iVar1 = FUN_00076e4c(ptr,pvVar3);
          if (iVar1 == 0) {
            iVar1 = 0xf3;
            goto LAB_0007723a;
          }
        }
        else {
          iVar6 = *(int *)(iVar1 + 0x484);
          if (iVar6 == 3) {
            *param_3 = *(undefined4 *)(iVar1 + 0x480);
            *(undefined4 *)(iVar1 + 0x488) = 0;
            puVar2 = (undefined4 *)CRYPTO_THREAD_get_local(&DAT_001dc934);
            CRYPTO_free(*(void **)(iVar1 + 0x47c));
            uVar5 = *puVar2;
            *(undefined4 *)(iVar1 + 0x47c) = 0;
            OPENSSL_sk_push(uVar5,iVar1);
            *(undefined4 *)((int)ptr + 0x478) = 0;
            *param_1 = 0;
            return 3;
          }
          if (iVar6 == 1) {
            *param_1 = iVar1;
            *(undefined4 *)(iVar1 + 0x484) = 2;
            *(undefined4 *)((int)ptr + 0x478) = 0;
            return 2;
          }
          if (iVar6 != 2) {
            ERR_put_error(0x33,0x69,0x44,"crypto/async/async.c",0xd7);
            iVar1 = *(int *)((int)ptr + 0x478);
            puVar2 = (undefined4 *)CRYPTO_THREAD_get_local(&DAT_001dc934);
            CRYPTO_free(*(void **)(iVar1 + 0x47c));
            uVar5 = *puVar2;
            *(undefined4 *)(iVar1 + 0x47c) = 0;
            OPENSSL_sk_push(uVar5,iVar1);
            *(undefined4 *)((int)ptr + 0x478) = 0;
            *param_1 = 0;
            return 0;
          }
          *(int *)((int)ptr + 0x478) = *param_1;
          iVar1 = FUN_00076e4c(ptr);
          if (iVar1 == 0) {
            iVar1 = 0xcf;
LAB_0007723a:
            ERR_put_error(0x33,0x69,0x66,"crypto/async/async.c",iVar1);
            iVar1 = *(int *)((int)ptr + 0x478);
            puVar2 = (undefined4 *)CRYPTO_THREAD_get_local(&DAT_001dc934);
            CRYPTO_free(*(void **)(iVar1 + 0x47c));
            uVar5 = *puVar2;
            *(undefined4 *)(iVar1 + 0x47c) = 0;
            OPENSSL_sk_push(uVar5,iVar1);
            *(undefined4 *)((int)ptr + 0x478) = 0;
            *param_1 = 0;
            return 0;
          }
        }
        iVar1 = *(int *)((int)ptr + 0x478);
      } while( true );
    }
    iVar1 = FUN_001138fc(1,0);
    if (iVar1 != 0) {
      ptr = CRYPTO_malloc(0x480,"crypto/async/async.c",0x28);
      if (ptr == (void *)0x0) {
        ERR_put_error(0x33,100,0x41,"crypto/async/async.c",0x2a);
      }
      else {
        *(undefined4 *)((int)ptr + 0x478) = 0;
        *(undefined4 *)((int)ptr + 0x47c) = 0;
        iVar1 = CRYPTO_THREAD_set_local(&DAT_001dc930,ptr);
        if (iVar1 != 0) goto LAB_0007717e;
      }
      CRYPTO_free(ptr);
      return 0;
    }
  }
  return 0;
}
