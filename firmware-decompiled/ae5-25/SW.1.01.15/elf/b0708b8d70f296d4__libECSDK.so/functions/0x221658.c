// 功能：功能未能确认；可见对 EC_KEY_get_key_method_data、CRYPTO_malloc 的调用。
// 名称：ecdh_check
// 地址：0x221658
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * ecdh_check(EC_KEY *param_1)

{
  undefined4 *puVar1;
  undefined4 *ptr;
  ECDH_METHOD *pEVar2;
  ENGINE *e;

  puVar1 = EC_KEY_get_key_method_data(param_1,FUN_002215cc + 1,FUN_0022157c + 1,FUN_0022157c + 1);
  if (puVar1 == (undefined4 *)0x0) {
    ptr = CRYPTO_malloc(0x18,"ech_lib.c",0x8c);
    if (ptr != (undefined4 *)0x0) {
      *ptr = 0;
      pEVar2 = ECDH_get_default_method();
      ptr[1] = 0;
      ptr[3] = pEVar2;
      e = ENGINE_get_default_ECDH();
      ptr[1] = e;
      if (e == (ENGINE *)0x0) {
        pEVar2 = (ECDH_METHOD *)ptr[3];
      }
      else {
        pEVar2 = ENGINE_get_ECDH(e);
        ptr[3] = pEVar2;
        if (pEVar2 == (ECDH_METHOD *)0x0) {
          ERR_put_error(0x2b,0x65,0x26,"ech_lib.c",0x9c);
          ENGINE_finish((ENGINE *)ptr[1]);
          CRYPTO_free(ptr);
          return (undefined4 *)0x0;
        }
      }
      ptr[2] = *(undefined4 *)(pEVar2 + 8);
      CRYPTO_new_ex_data(0xd,ptr,(CRYPTO_EX_DATA *)(ptr + 4));
      puVar1 = EC_KEY_insert_key_method_data
                         (param_1,ptr,FUN_002215cc + 1,FUN_0022157c + 1,FUN_0022157c + 1);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = EC_KEY_get_key_method_data
                           (param_1,FUN_002215cc + 1,FUN_0022157c + 1,FUN_0022157c + 1);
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
      CRYPTO_free_ex_data(0xd,ptr,(CRYPTO_EX_DATA *)(ptr + 4));
      OPENSSL_cleanse(ptr,0x18);
      CRYPTO_free(ptr);
      return puVar1;
    }
    ERR_put_error(0x2b,0x65,0x41,"ech_lib.c",0x8e);
  }
  return puVar1;
}
