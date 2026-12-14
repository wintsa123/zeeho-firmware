// 功能：实现 ASN1_STRING_print：输出日志或调试信息；调用 BIO_write，操作全局量 LAB_00068e10，根据条件分支处理，包含循环遍历。
// 名称：ASN1_STRING_print
// 地址：0x68d94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_STRING_print(BIO *bp,ASN1_STRING *v)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int len;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  uchar *puVar7;
  byte abStack_70 [84];

  if (v == (ASN1_STRING *)0x0) {
    return 0;
  }
  iVar2 = v->length;
  puVar7 = v->data;
  if (0 < iVar2) {
    iVar3 = 0;
    pbVar6 = puVar7 + -1;
    do {
      while( true ) {
        pbVar1 = pbVar6 + 1;
        bVar4 = *pbVar1;
        if (bVar4 < 0x7f) {
          if (bVar4 != 0xd && (bVar4 != 10 && bVar4 < 0x20)) {
            bVar4 = 0x2e;
          }
        }
        else {
          bVar4 = 0x2e;
        }
        len = iVar3 + 1;
        abStack_70[iVar3] = bVar4;
        if (len < 0x50) break;
        iVar2 = BIO_write(bp,abStack_70,len);
        len = 0;
        if (iVar2 < 1) {
          return 0;
        }
        iVar2 = v->length;
        pbVar5 = pbVar6 + (2 - (int)puVar7);
        iVar3 = len;
        pbVar6 = pbVar1;
        if (iVar2 <= (int)pbVar5) goto LAB_00068e10;
      }
      pbVar5 = pbVar6 + (2 - (int)puVar7);
      iVar3 = len;
      pbVar6 = pbVar1;
    } while ((int)pbVar5 < iVar2);
LAB_00068e10:
    if (len != 0) {
      iVar2 = BIO_write(bp,abStack_70,len);
      return (uint)(0 < iVar2);
    }
  }
  return 1;
}
