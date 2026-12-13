// 功能：功能未能确认；可见对 ERR_put_error、ASYNC_get_current_job 的调用。
// 名称：SSL_peek
// 地址：0x33e5c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_peek(SSL *ssl,void *buf,int num)

{
  KSSL_CTX *pKVar1;
  KSSL_CTX *local_30;
  SSL *local_2c;
  void *pvStack_28;
  int local_24;
  int local_20;
  undefined4 uStack_1c;

  if (num < 0) {
    ERR_put_error(0x14,0x10e,0x10f,"ssl/ssl_lib.c",0x754);
    pKVar1 = (KSSL_CTX *)0xffffffff;
  }
  else if (ssl->rwstate == 0) {
    ERR_put_error(0x14,0x20a,0x114,"ssl/ssl_lib.c",0x735);
    pKVar1 = (KSSL_CTX *)0xffffffff;
  }
  else if (ssl->new_session << 0x1e < 0) {
    pKVar1 = (KSSL_CTX *)0x0;
  }
  else {
    if ((ssl[3].server << 0x17 < 0) && (local_20 = ASYNC_get_current_job(), local_20 == 0)) {
      uStack_1c = *(undefined4 *)(ssl->type + 0x24);
      local_2c = ssl;
      pvStack_28 = buf;
      local_24 = num;
      pKVar1 = (KSSL_CTX *)FUN_00032d80(ssl,&local_2c,&LAB_00032cf8_1);
      local_30 = ssl[9].kssl_ctx;
    }
    else {
      pKVar1 = (KSSL_CTX *)(**(code **)(ssl->type + 0x24))(ssl,buf,num,&local_30);
    }
    if (0 < (int)pKVar1) {
      pKVar1 = local_30;
    }
  }
  return (int)pKVar1;
}
