// 功能：功能未能确认；可见对 BIO_s_mem、BIO_new 的调用。
// 名称：FUN_000b2684
// 地址：0xb2684
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b2684(EVP_PKEY *param_1,undefined4 param_2)

{
  BIO_METHOD *type;
  BIO *out;
  size_t len;
  void *data;
  int iVar1;

  type = BIO_s_mem();
  out = BIO_new(type);
  if (out == (BIO *)0x0) {
    return;
  }
  EVP_PKEY_print_private(out,param_1,0,(ASN1_PCTX *)0x0);
  len = BIO_ctrl_pending(out);
  data = malloc(len + 1);
  if (data != (void *)0x0) {
    iVar1 = BIO_read(out,data,len);
    if (0 < iVar1) {
      *(undefined1 *)((int)data + iVar1) = 0;
      FUN_000204c8(2,"%s: %s",param_2,data);
    }
    free(data);
  }
  BIO_free(out);
  return;
}
