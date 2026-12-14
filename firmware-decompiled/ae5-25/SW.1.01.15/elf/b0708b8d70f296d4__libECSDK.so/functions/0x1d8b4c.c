// 功能：实现 i2d_X509_AUX：处理相关业务逻辑；调用 i2d_X509、i2d_X509_CERT_AUX、CRYPTO_malloc、CRYPTO_free，使用字符串 "x_x509.c"，并访问全局量 LAB_001d8b6a，根据条件分支处理。
// 名称：i2d_X509_AUX
// 地址：0x1d8b4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_X509_AUX(X509 *a,uchar **pp)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uchar *puVar4;
  uchar *local_1c;

  if (pp == (uchar **)0x0) {
    puVar4 = (uchar *)0x0;
LAB_001d8b6a:
    iVar2 = i2d_X509(a,pp);
    if (iVar2 < 1 || a == (X509 *)0x0) {
      return iVar2;
    }
    iVar3 = i2d_X509_CERT_AUX(*(X509_CERT_AUX **)(a->sha1_hash + 0xc),pp);
    if (-1 < iVar3) {
      return iVar2 + iVar3;
    }
    if (puVar4 == (uchar *)0x0) {
      return iVar3;
    }
    *pp = puVar4;
    return iVar3;
  }
  puVar4 = *pp;
  if (puVar4 != (uchar *)0x0) goto LAB_001d8b6a;
  iVar2 = i2d_X509(a,(uchar **)0x0);
  if (iVar2 < 1 || a == (X509 *)0x0) {
    if (iVar2 < 1) {
      return iVar2;
    }
    local_1c = CRYPTO_malloc(iVar2,"x_x509.c",0x102);
    *pp = local_1c;
    if (local_1c == (uchar *)0x0) {
      return -1;
    }
    iVar2 = i2d_X509(a,&local_1c);
    if (iVar2 < 1) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  else {
    iVar3 = i2d_X509_CERT_AUX(*(X509_CERT_AUX **)(a->sha1_hash + 0xc),(uchar **)0x0);
    if (iVar3 < 0) {
      return iVar3;
    }
    puVar4 = CRYPTO_malloc(iVar3 + iVar2,"x_x509.c",0x102);
    *pp = puVar4;
    if (puVar4 == (uchar *)0x0) {
      return -1;
    }
    local_1c = puVar4;
    iVar3 = i2d_X509(a,&local_1c);
    if (0 < iVar3) {
      iVar2 = i2d_X509_CERT_AUX(*(X509_CERT_AUX **)(a->sha1_hash + 0xc),&local_1c);
      local_1c = puVar4;
      if (-1 < iVar2) {
        return iVar3 + iVar2;
      }
      goto LAB_001d8bec;
    }
    bVar1 = true;
    iVar2 = iVar3;
  }
  if (!bVar1) {
    return iVar2;
  }
LAB_001d8bec:
  CRYPTO_free(*pp);
  *pp = (uchar *)0x0;
  return iVar2;
}
