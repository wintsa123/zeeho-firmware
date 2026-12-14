// 功能：实现 ecdsa_check：检查条件或比较数据并返回判断结果；调用 EC_KEY_get_key_method_data、CRYPTO_malloc、ECDSA_get_default_method、ENGINE_get_default_ECDSA、ENGINE_get_ECDSA，使用字符串 "ecs_lib.c"，并访问全局量 DAT_002088c5，根据条件分支处理。
// 名称：ecdsa_check
// 地址：0x2089a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * ecdsa_check(EC_KEY *param_1)

{
  undefined4 *puVar1;
  undefined4 *ptr;
  ECDSA_METHOD *pEVar2;
  ENGINE *e;

  puVar1 = EC_KEY_get_key_method_data
                     (param_1,FUN_00208914 + 1,(free_func *)&DAT_002088c5,
                      (clear_free_func *)&DAT_002088c5);
  if (puVar1 == (undefined4 *)0x0) {
    ptr = CRYPTO_malloc(0x18,"ecs_lib.c",0x77);
    if (ptr != (undefined4 *)0x0) {
      *ptr = 0;
      pEVar2 = ECDSA_get_default_method();
      ptr[1] = 0;
      ptr[3] = pEVar2;
      e = ENGINE_get_default_ECDSA();
      ptr[1] = e;
      if (e == (ENGINE *)0x0) {
        pEVar2 = (ECDSA_METHOD *)ptr[3];
      }
      else {
        pEVar2 = ENGINE_get_ECDSA(e);
        ptr[3] = pEVar2;
        if (pEVar2 == (ECDSA_METHOD *)0x0) {
          ERR_put_error(0x2a,100,0x26,"ecs_lib.c",0x87);
          ENGINE_finish((ENGINE *)ptr[1]);
          CRYPTO_free(ptr);
          return (undefined4 *)0x0;
        }
      }
      ptr[2] = *(undefined4 *)(pEVar2 + 0x10);
      CRYPTO_new_ex_data(0xc,ptr,(CRYPTO_EX_DATA *)(ptr + 4));
      puVar1 = EC_KEY_insert_key_method_data
                         (param_1,ptr,FUN_00208914 + 1,(free_func *)&DAT_002088c5,
                          (clear_free_func *)&DAT_002088c5);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = EC_KEY_get_key_method_data
                           (param_1,FUN_00208914 + 1,(free_func *)&DAT_002088c5,
                            (clear_free_func *)&DAT_002088c5);
        if (ptr == puVar1) {
          return ptr;
        }
        if ((ENGINE *)ptr[1] != (ENGINE *)0x0) {
          ENGINE_finish((ENGINE *)ptr[1]);
        }
        puVar1 = (undefined4 *)0x0;
      }
      else if ((ENGINE *)ptr[1] != (ENGINE *)0x0) {
        ENGINE_finish((ENGINE *)ptr[1]);
      }
      CRYPTO_free_ex_data(0xc,ptr,(CRYPTO_EX_DATA *)(ptr + 4));
      OPENSSL_cleanse(ptr,0x18);
      CRYPTO_free(ptr);
      return puVar1;
    }
    ERR_put_error(0x2a,100,0x41,"ecs_lib.c",0x79);
  }
  return puVar1;
}
