// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_s_mem、BIO_new、X509_print、BIO_ctrl_pending、malloc，使用字符串 "OpenSSL: %s %s"，根据条件分支处理。
// 名称：FUN_000ad160
// 地址：0xad160
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000ad160(X509 *param_1,undefined4 param_2)

{
  BIO_METHOD *type;
  BIO *bp;
  size_t len;
  void *data;
  int iVar1;

  type = BIO_s_mem();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    return;
  }
  X509_print(bp,param_1);
  len = BIO_ctrl_pending(bp);
  data = malloc(len + 1);
  if (data != (void *)0x0) {
    iVar1 = BIO_read(bp,data,len);
    if (0 < iVar1) {
      *(undefined1 *)((int)data + iVar1) = 0;
      FUN_000204c8(2,"OpenSSL: %s\n%s",param_2,data);
    }
    free(data);
  }
  BIO_free(bp);
  return;
}
