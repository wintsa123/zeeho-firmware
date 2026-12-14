// 功能：实现 ASN1_STRING_print：输出日志或调试信息；调用 BIO_write，操作全局量 LAB_00211110，根据条件分支处理，包含循环遍历。
// 名称：ASN1_STRING_print
// 地址：0x211094
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_STRING_print(BIO *bp,ASN1_STRING *v)

{
  int iVar1;
  int iVar2;
  int len;
  byte bVar3;
  byte *pbVar5;
  byte *pbVar4;
  byte *pbVar6;
  byte abStack_70 [84];

  if (v == (ASN1_STRING *)0x0) {
    return 0;
  }
  iVar1 = v->length;
  pbVar6 = v->data;
  if (0 < iVar1) {
    iVar2 = 0;
    pbVar5 = pbVar6;
    do {
      while( true ) {
        pbVar4 = pbVar5 + 1;
        bVar3 = *pbVar5;
        if (bVar3 < 0x7f) {
          if (bVar3 != 0xd && (bVar3 != 10 && bVar3 < 0x20)) {
            bVar3 = 0x2e;
          }
        }
        else {
          bVar3 = 0x2e;
        }
        len = iVar2 + 1;
        abStack_70[iVar2] = bVar3;
        pbVar5 = pbVar4;
        if (len < 0x50) break;
        iVar1 = BIO_write(bp,abStack_70,len);
        len = 0;
        if (iVar1 < 1) {
          return 0;
        }
        iVar1 = v->length;
        iVar2 = len;
        if (iVar1 <= (int)pbVar4 - (int)pbVar6) goto LAB_00211110;
      }
      iVar2 = len;
    } while ((int)pbVar4 - (int)pbVar6 < iVar1);
LAB_00211110:
    if (len != 0) {
      iVar1 = BIO_write(bp,abStack_70,len);
      return (uint)(0 < iVar1);
    }
  }
  return 1;
}
