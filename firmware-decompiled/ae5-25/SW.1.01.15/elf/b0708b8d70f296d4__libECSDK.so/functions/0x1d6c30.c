// 功能：实现 ASN1_BIT_STRING_set_bit：设置、写入或发送数据；调用 CRYPTO_malloc、CRYPTO_realloc_clean、ERR_put_error、memset，使用字符串 "a_bitstr.c"，并访问全局量 LAB_001d6c6e，根据条件分支处理。
// 名称：ASN1_BIT_STRING_set_bit
// 地址：0x1d6c30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_BIT_STRING_set_bit(ASN1_BIT_STRING *a,int n,int value)

{
  uchar uVar1;
  byte bVar2;
  size_t __n;
  uchar *puVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;

  bVar2 = (byte)(1 << (~n & 7U));
  bVar6 = bVar2;
  if (value == 0) {
    bVar6 = 0;
  }
  if (a == (ASN1_BIT_STRING *)0x0) {
    return 0;
  }
  uVar4 = n + 7U & n >> 0x20;
  if ((uint)n < 0xfffffff9) {
    uVar4 = n;
  }
  iVar5 = (int)uVar4 >> 3;
  a->flags = a->flags & 0xfffffff0;
  if (iVar5 < a->length) {
    puVar3 = a->data;
    if (puVar3 != (uchar *)0x0) goto LAB_001d6c6e;
    if (value == 0) {
      return 1;
    }
LAB_001d6ce4:
    puVar3 = CRYPTO_malloc(iVar5 + 1,"a_bitstr.c",0xd7);
  }
  else {
    if (value == 0) {
      return 1;
    }
    if (a->data == (uchar *)0x0) goto LAB_001d6ce4;
    puVar3 = CRYPTO_realloc_clean(a->data,a->length,iVar5 + 1,"a_bitstr.c",0xda);
  }
  if (puVar3 == (uchar *)0x0) {
    ERR_put_error(0xd,0xb7,0x41,"a_bitstr.c",0xdc);
    return 0;
  }
  __n = (iVar5 + 1) - a->length;
  if (0 < (int)__n) {
    memset(puVar3 + a->length,0,__n);
  }
  a->data = puVar3;
  a->length = iVar5 + 1;
LAB_001d6c6e:
  puVar3[iVar5] = puVar3[iVar5] & ~bVar2 | bVar6;
  if (0 < a->length) {
    iVar5 = a->length + -1;
    uVar1 = a->data[iVar5];
    puVar3 = a->data + iVar5;
    for (; (uVar1 == '\0' && (a->length = iVar5, iVar5 != 0)); iVar5 = iVar5 + -1) {
      puVar3 = puVar3 + -1;
      uVar1 = *puVar3;
    }
  }
  return 1;
}
