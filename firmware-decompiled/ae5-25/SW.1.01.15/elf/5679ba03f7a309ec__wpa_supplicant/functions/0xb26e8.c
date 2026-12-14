// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 d2i_PKCS7、ERR_get_error、ERR_error_string、FUN_000204c8、OBJ_obj2nid，使用字符串 "OpenSSL: Could not parse PKCS#7 object: %s"，并访问全局量 LAB_000b2716，根据条件分支处理。
// 名称：FUN_000b26e8
// 地址：0xb26e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b26e8(int param_1)

{
  PKCS7 *a;
  ulong e;
  char *pcVar1;
  int iVar2;
  BIO_METHOD *type;
  size_t len;
  void *data;
  X509 *x;
  BIO *bp;
  int iVar3;
  uchar *puVar4;
  uchar *local_1c;

  local_1c = *(uchar **)(param_1 + 8);
  a = d2i_PKCS7((PKCS7 **)0x0,&local_1c,*(long *)(param_1 + 4));
  if (a == (PKCS7 *)0x0) {
    e = ERR_get_error();
    pcVar1 = ERR_error_string(e,(char *)0x0);
    FUN_000204c8(3,"OpenSSL: Could not parse PKCS#7 object: %s",pcVar1);
    iVar2 = 0;
    bp = (BIO *)0x0;
  }
  else {
    iVar2 = OBJ_obj2nid(a->type);
    if ((iVar2 == 0x16) || (iVar2 == 0x18)) {
      puVar4 = ((a->d).data)->data;
      if ((puVar4 != (uchar *)0x0) && (iVar2 = OPENSSL_sk_num(puVar4), iVar2 != 0)) {
        type = BIO_s_mem();
        bp = BIO_new(type);
        if (bp == (BIO *)0x0) {
          iVar2 = 0;
        }
        else {
          for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
            x = (X509 *)OPENSSL_sk_value(puVar4,iVar3);
            PEM_write_bio_X509(bp,x);
          }
          len = BIO_ctrl_pending(bp);
          iVar2 = FUN_00020e90();
          if (iVar2 != 0) {
            data = (void *)FUN_00020f7a(iVar2,0);
            iVar3 = BIO_read(bp,data,len);
            if (iVar3 < 1) {
              FUN_00020f40();
              iVar2 = 0;
            }
            else {
              FUN_00020f7a(iVar2);
            }
          }
        }
        goto LAB_000b2716;
      }
    }
    iVar2 = 0;
    FUN_000204c8(3,"OpenSSL: No certificates found in PKCS#7 object");
    bp = (BIO *)0x0;
  }
LAB_000b2716:
  PKCS7_free(a);
  if (bp != (BIO *)0x0) {
    BIO_free_all(bp);
  }
  return iVar2;
}
