// 功能：实现 SSL_shutdown：清理、释放相关资源或注销对象；调用 ERR_put_error、SSL_in_init、ASYNC_get_current_job、FUN_00032d80，使用字符串 "ssl/ssl_lib.c"，并访问全局量 LAB_00032cf8_1，根据条件分支处理。
// 名称：SSL_shutdown
// 地址：0x340d4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_shutdown(SSL *s)

{
  int iVar1;
  SSL *local_1c [3];
  undefined4 local_10;
  undefined4 uStack_c;

  if (s->rwstate == 0) {
    ERR_put_error(0x14,0xe0,0x114,"ssl/ssl_lib.c",0x807);
    iVar1 = -1;
  }
  else {
    iVar1 = SSL_in_init();
    if (iVar1 == 0) {
      if ((s[3].server << 0x17 < 0) && (iVar1 = ASYNC_get_current_job(), iVar1 == 0)) {
        uStack_c = *(undefined4 *)(s->type + 0x2c);
        local_10 = 2;
        local_1c[0] = s;
        iVar1 = FUN_00032d80(s,local_1c,&LAB_00032cf8_1);
      }
      else {
        iVar1 = (**(code **)(s->type + 0x2c))(s);
      }
    }
    else {
      ERR_put_error(0x14,0xe0,0x197,"ssl/ssl_lib.c",0x818);
      iVar1 = -1;
    }
  }
  return iVar1;
}
