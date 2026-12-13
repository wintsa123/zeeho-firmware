// 功能：功能未能确认；可见对 SSL_set_session_secret_cb、SSL_set_session_ticket_ext_cb 的调用。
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
