// 功能：实现 i2a_ASN1_STRING：处理相关业务逻辑；调用 BIO_write，使用字符串 "0123456789ABCDEF"，并访问全局量 DAT_00174adc，根据条件分支处理。
// 名称：i2a_ASN1_STRING
// 地址：0x70974
// 组件：libcrypto.so.1.1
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

  iVar4 = 0;
  if (a != (ASN1_STRING *)0x0) {
    if (a->length == 0) {
      iVar4 = BIO_write(bp,"0",1);
      if (iVar4 == 1) {
        return 1;
      }
    }
    else {
      if (a->length < 1) {
        return 0;
      }
      iVar5 = 0;
      iVar4 = 0;
      while( true ) {
        local_2c = "0123456789ABCDEF"[a->data[iVar5] >> 4];
        pbVar1 = a->data + iVar5;
        iVar5 = iVar5 + 1;
        local_2b = "0123456789ABCDEF"[*pbVar1 & 0xf];
        iVar2 = BIO_write(bp,&local_2c,2);
        iVar3 = iVar4 + 2;
        if (iVar2 != 2) break;
        if (a->length <= iVar5) {
          return iVar3;
        }
        if ((uint)(iVar5 * -0x75075075) < 0x7507508) {
          iVar2 = BIO_write(bp,&DAT_00174adc,2);
          iVar3 = iVar4 + 4;
          if (iVar2 != 2) break;
        }
        iVar4 = iVar3;
      }
    }
    iVar4 = -1;
  }
  return iVar4;
}
