// 功能：功能未能确认；可见对 BIO_write 的调用。
// 名称：i2a_ASN1_STRING
// 地址：0x212110
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2a_ASN1_STRING(BIO *bp,ASN1_STRING *a,int type)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char local_2c;
  char local_2b;

  if (a == (ASN1_STRING *)0x0) {
    return 0;
  }
  if (a->length == 0) {
    iVar3 = BIO_write(bp,"0",1);
    if (iVar3 == 1) {
      return 1;
    }
  }
  else {
    if (a->length < 1) {
      return 0;
    }
    iVar5 = 0;
    iVar3 = 0;
    while( true ) {
      local_2c = "-+xX0123456789abcdef0123456789ABCDEF"[(a->data[iVar5] >> 4) + 0x14];
      pbVar1 = a->data + iVar5;
      iVar5 = iVar5 + 1;
      local_2b = "-+xX0123456789abcdef0123456789ABCDEF"[(*pbVar1 & 0xf) + 0x14];
      iVar2 = BIO_write(bp,&local_2c,2);
      iVar4 = iVar3 + 2;
      if (iVar2 != 2) break;
      if (a->length <= iVar5) {
        return iVar4;
      }
      if (iVar5 == (iVar5 / 0x23) * 0x23) {
        iVar2 = BIO_write(bp,&DAT_002e76fc,2);
        iVar4 = iVar3 + 4;
        if (iVar2 != 2) {
          return -1;
        }
      }
      iVar3 = iVar4;
    }
  }
  return -1;
}
