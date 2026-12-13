// 功能：功能未能确认；可见对 BIO_s_mem、BIO_new 的调用。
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
