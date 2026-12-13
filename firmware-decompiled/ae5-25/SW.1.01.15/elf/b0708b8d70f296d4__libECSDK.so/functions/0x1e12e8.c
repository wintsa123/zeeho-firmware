// 功能：功能未能确认；可见对 strlen、CRYPTO_malloc 的调用。
// 名称：ASN1_STRING_set
// 地址：0x1e12e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_STRING_set(ASN1_STRING *str,void *data,int len)

{
  int iVar1;
  uchar *__dest;
  uchar *addr;

  if (len < 0) {
    if (data == (void *)0x0) {
      return 0;
    }
    len = strlen(data);
  }
  addr = str->data;
  if (len < str->length) {
    __dest = addr;
    if (addr == (uchar *)0x0) {
LAB_001e1370:
      __dest = CRYPTO_malloc(len + 1,"asn1_lib.c",0x178);
      str->data = __dest;
      if (__dest == (uchar *)0x0) goto LAB_001e1344;
    }
LAB_001e1308:
    str->length = len;
    iVar1 = 1;
    if (data != (void *)0x0) {
      memcpy(__dest,data,len);
      iVar1 = 1;
      str->data[len] = '\0';
    }
  }
  else {
    if (addr == (uchar *)0x0) goto LAB_001e1370;
    __dest = CRYPTO_realloc(addr,len + 1,"asn1_lib.c",0x17a);
    str->data = __dest;
    if (__dest != (uchar *)0x0) goto LAB_001e1308;
LAB_001e1344:
    iVar1 = 0;
    ERR_put_error(0xd,0xba,0x41,"asn1_lib.c",0x17d);
    str->data = addr;
  }
  return iVar1;
}
