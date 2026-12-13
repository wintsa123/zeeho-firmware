// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：SSL_read
// 地址：0x33e0c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_read(SSL *ssl,void *buf,int num)

{
  int iVar1;
  int local_c [2];

  if (num < 0) {
    ERR_put_error(0x14,0xdf,0x10f,"ssl/ssl_lib.c",0x6dd);
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_00033d44(ssl,buf,num,local_c);
    if (0 < iVar1) {
      iVar1 = local_c[0];
    }
  }
  return iVar1;
}
