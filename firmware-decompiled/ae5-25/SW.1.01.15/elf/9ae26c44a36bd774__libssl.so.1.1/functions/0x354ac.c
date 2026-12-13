// 功能：功能未能确认；可见对 ERR_put_error、SSL_in_init 的调用。
// 名称：SSL_do_handshake
// 地址：0x354ac
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_do_handshake(SSL *s)

{
  int iVar1;
  SSL *local_1c [5];

  if (s->rwstate == 0) {
    ERR_put_error(0x14,0xb4,0x90,"ssl/ssl_lib.c",0xde2);
    iVar1 = -1;
  }
  else {
    FUN_0004291c(s,0xffffffff);
    (**(code **)(s->type + 0x34))(s,0);
    iVar1 = SSL_in_init(s);
    if ((iVar1 == 0) && (iVar1 = SSL_in_before(s), iVar1 == 0)) {
      return 1;
    }
    if ((s[3].server << 0x17 < 0) && (iVar1 = ASYNC_get_current_job(), iVar1 == 0)) {
      local_1c[0] = s;
      iVar1 = FUN_00032d80(s,local_1c,&LAB_00032d30_1);
    }
    else {
      iVar1 = (*(code *)s->rwstate)(s);
    }
  }
  return iVar1;
}
