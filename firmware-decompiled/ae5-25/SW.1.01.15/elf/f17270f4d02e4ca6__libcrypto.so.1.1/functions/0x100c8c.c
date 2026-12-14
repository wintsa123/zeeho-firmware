// 功能：实现 ERR_add_error_vdata：输出日志或调试信息；调用 CRYPTO_malloc、strlen、CRYPTO_realloc、CRYPTO_free、OPENSSL_strlcat，使用字符串 "crypto/err/err.c"，根据条件分支处理，包含循环遍历。
// 名称：ERR_add_error_vdata
// 地址：0x100c8c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ERR_add_error_vdata(int num,va_list args)

{
  char *data;
  size_t sVar1;
  int iVar2;
  char *__s;
  int iVar3;
  char *addr;
  int iVar4;
  char *local_2c;

  data = CRYPTO_malloc(0x51,"crypto/err/err.c",0x30c);
  if (data == (char *)0x0) {
    return;
  }
  iVar2 = 0;
  *data = '\0';
  if (0 < num) {
    iVar3 = 0;
    iVar4 = 0x50;
    local_2c = "<NULL>";
    addr = data;
    do {
      __s = *(char **)args;
      if (__s == (char *)0x0) {
        sVar1 = 6;
        __s = local_2c;
      }
      else {
        sVar1 = strlen(__s);
      }
      iVar2 = iVar2 + sVar1;
      iVar3 = iVar3 + 1;
      data = addr;
      if (iVar4 < iVar2) {
        data = CRYPTO_realloc(addr,iVar2 + 0x15,"crypto/err/err.c",0x31a);
        iVar4 = iVar2 + 0x14;
        if (data == (char *)0x0) {
          CRYPTO_free(addr);
          return;
        }
      }
      OPENSSL_strlcat(data,__s,iVar4 + 1);
      addr = data;
      args = (undefined4 *)((int)args + 4);
    } while (num != iVar3);
  }
  ERR_set_error_data(data,3);
  return;
}
