// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000b060c、FUN_000ac9d4、FUN_000252ba、free、TLS_method，使用字符串 "hostapd"，并访问全局量 DAT_0017271c，根据条件分支处理。
// 名称：FUN_000ae360
// 地址：0xae360
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_000ae360(int *param_1)

{
  void *__ptr;
  void *data;
  undefined4 *__ptr_00;
  SSL_METHOD *meth;
  SSL_CTX *ctx;
  int iVar1;
  char *str;
  char *local_50;
  int local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  char *local_40;
  int local_3c;
  char *pcStack_38;
  char *local_34;
  char *local_30;
  char *pcStack_2c;
  char *pcStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (DAT_0017271c == 0) {
    FUN_000b060c();
    data = (void *)FUN_000ac9d4(param_1);
    DAT_00172718 = data;
  }
  else {
    data = (void *)FUN_000ac9d4();
  }
  if (data == (void *)0x0) {
    return (undefined4 *)0x0;
  }
  DAT_0017271c = DAT_0017271c + 1;
  __ptr_00 = (undefined4 *)FUN_000252ba(0x24);
  if (__ptr_00 == (undefined4 *)0x0) {
LAB_000ae3a0:
    __ptr = DAT_00172718;
    iVar1 = DAT_0017271c + -1;
    DAT_0017271c = iVar1;
    if (DAT_00172718 != data) {
      free(data);
    }
    if (iVar1 == 0) {
      free(__ptr);
      DAT_00172718 = (void *)0x0;
    }
    free(__ptr_00);
    return (undefined4 *)0x0;
  }
  meth = (SSL_METHOD *)TLS_method();
  ctx = SSL_CTX_new(meth);
  if (ctx == (SSL_CTX *)0x0) goto LAB_000ae3a0;
  *__ptr_00 = ctx;
  if (param_1 != (int *)0x0) {
    __ptr_00[1] = param_1[6];
    __ptr_00[5] = param_1[7];
  }
  SSL_CTX_set_options(ctx,0);
  SSL_CTX_set_options(ctx,0x2000000);
  SSL_CTX_ctrl(ctx,0x21,4,(void *)0x0);
  SSL_CTX_ctrl(ctx,0x4e,8,(void *)0x0);
  SSL_CTX_set_info_callback(ctx,FUN_000aca30 + 1);
  SSL_CTX_set_ex_data(ctx,0,data);
  if (__ptr_00[1] == 0) {
    SSL_CTX_ctrl(ctx,0x2c,0,(void *)0x0);
  }
  else {
    SSL_CTX_set_quiet_shutdown(ctx,1);
    SSL_CTX_set_session_id_context(ctx,"hostapd",7);
    SSL_CTX_ctrl(ctx,0x2c,2,(void *)0x0);
    SSL_CTX_set_timeout(ctx,__ptr_00[1]);
    SSL_CTX_sess_set_remove_cb(ctx,FUN_000ac9f0 + 1);
  }
  if ((DAT_0017195c < 0) &&
     (DAT_0017195c = CRYPTO_get_ex_new_index
                               (2,0,(void *)0x0,(undefined1 *)0x0,(undefined1 *)0x0,
                                (undefined1 *)0x0), DAT_0017195c < 0)) goto LAB_000ae472;
  FUN_000204c8(2,"ENGINE: Loading builtin engines");
  ENGINE_load_builtin_engines();
  if (param_1 == (int *)0x0) {
LAB_000ae54c:
    str = "DEFAULT:!EXP:!LOW";
  }
  else {
    iVar1 = *param_1;
    if (((iVar1 != 0) || (param_1[1] != 0)) || (param_1[2] != 0)) {
      local_40 = "SO_PATH";
      pcStack_38 = "ID";
      local_30 = "LIST_ADD";
      pcStack_2c = "1";
      pcStack_28 = "LOAD";
      uStack_24 = 0;
      local_20 = 0;
      uStack_1c = 0;
      if (iVar1 != 0) {
        local_34 = "opensc";
        local_3c = iVar1;
        FUN_000204c8(2,"ENGINE: Loading OpenSC Engine from %s",iVar1);
        iVar1 = FUN_000acb94(&local_40,0,"opensc");
        if (iVar1 != 0) goto LAB_000ae472;
      }
      iVar1 = param_1[1];
      local_40 = "SO_PATH";
      local_3c = 0;
      pcStack_38 = "ID";
      local_34 = (char *)0x0;
      local_30 = "LIST_ADD";
      pcStack_2c = "1";
      pcStack_28 = "LOAD";
      uStack_24 = 0;
      local_50 = "MODULE_PATH";
      local_20 = 0;
      uStack_1c = 0;
      local_4c = 0;
      uStack_48 = 0;
      local_44 = 0;
      if (iVar1 != 0) {
        local_34 = "pkcs11";
        if (param_1[2] == 0) {
          local_50 = (char *)0x0;
        }
        else {
          local_4c = param_1[2];
        }
        local_3c = iVar1;
        FUN_000204c8(2,"ENGINE: Loading pkcs11 Engine from %s",iVar1);
        iVar1 = FUN_000acb94(&local_40,&local_50,"pkcs11");
        if (iVar1 != 0) goto LAB_000ae472;
      }
    }
    str = (char *)param_1[5];
    if (str == (char *)0x0) goto LAB_000ae54c;
  }
  iVar1 = SSL_CTX_set_cipher_list(ctx,str);
  if (iVar1 == 1) {
    return __ptr_00;
  }
  FUN_000204c8(5,"OpenSSL: Failed to set cipher string \'%s\'",str);
LAB_000ae472:
  FUN_000ae300(__ptr_00);
  return (undefined4 *)0x0;
}
