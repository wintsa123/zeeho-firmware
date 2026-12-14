// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_set_session_secret_cb、SSL_set_session_ticket_ext_cb，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000b02fc
// 地址：0xb02fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b02fc(undefined4 param_1,void *param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  *(int *)((int)param_2 + 0x40) = param_3;
  *(undefined4 *)((int)param_2 + 0x44) = param_4;
  if (param_3 == 0) {
    iVar1 = SSL_set_session_secret_cb
                      (*(SSL **)((int)param_2 + 0xc),(tls_session_secret_cb_fn)0x0,(void *)0x0);
    if (iVar1 == 1) {
      SSL_set_session_ticket_ext_cb
                (*(SSL **)((int)param_2 + 0xc),(tls_session_ticket_ext_cb_fn)0x0,(void *)0x0);
      return 0;
    }
  }
  else {
    iVar1 = SSL_set_session_secret_cb(*(SSL **)((int)param_2 + 0xc),FUN_000ad890 + 1,param_2);
    if (iVar1 == 1) {
      SSL_set_session_ticket_ext_cb(*(SSL **)((int)param_2 + 0xc),FUN_000adabc + 1,param_2);
      return 0;
    }
  }
  return 0xffffffff;
}
