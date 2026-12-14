// 功能：实现 BUF_strndup：处理相关业务逻辑；调用 BUF_strnlen、CRYPTO_malloc、ERR_put_error、memcpy，使用字符串 "buf_str.c"，根据条件分支处理，返回处理结果。
// 名称：BUF_strndup
// 地址：0x1ce484
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * BUF_strndup(char *str,size_t siz)

{
  uint __n;
  char *__dest;

  if ((str == (char *)0x0) || (__n = BUF_strnlen(), 0x7ffffffe < __n)) {
    return (char *)0x0;
  }
  __dest = CRYPTO_malloc(__n + 1,"buf_str.c",0x5c);
  if (__dest == (char *)0x0) {
    ERR_put_error(7,0x68,0x41,"buf_str.c",0x5e);
  }
  else {
    memcpy(__dest,str,__n);
    __dest[__n] = '\0';
  }
  return __dest;
}
