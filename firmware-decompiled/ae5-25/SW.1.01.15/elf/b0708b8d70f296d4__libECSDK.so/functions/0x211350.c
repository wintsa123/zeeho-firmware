// 功能：实现 ASN1_UTCTIME_print：输出日志或调试信息；调用 BIO_printf、BIO_write，使用字符串 "GMT"，并访问全局量 PTR_DAT_00320060，根据条件分支处理。
// 名称：ASN1_UTCTIME_print
// 地址：0x211350
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_UTCTIME_print(BIO *fp,ASN1_UTCTIME *a)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  char *param8;
  int iVar4;
  int param6;

  iVar4 = a->length;
  if (9 < iVar4) {
    pbVar2 = a->data;
    if ((((((*pbVar2 - 0x30 & 0xff) < 10) && (pbVar2[1] - 0x30 < 10)) && (pbVar2[2] - 0x30 < 10)) &&
        ((((pbVar2[3] - 0x30 < 10 && (pbVar2[4] - 0x30 < 10)) &&
          ((pbVar2[5] - 0x30 < 10 && ((pbVar2[6] - 0x30 < 10 && (pbVar2[7] - 0x30 < 10)))))) &&
         (pbVar2[8] - 0x30 < 10)))) && (pbVar2[9] - 0x30 < 10)) {
      iVar1 = (pbVar2[1] - 0x30) + (*pbVar2 - 0x30) * 10;
      uVar3 = ((uint)pbVar2[3] + (pbVar2[2] - 0x30) * 10) - 0x31;
      if (iVar1 < 0x32) {
        iVar1 = iVar1 + 100;
      }
      if (uVar3 < 0xc) {
        if (((iVar4 < 0xc) || (9 < (pbVar2[10] - 0x30 & 0xff))) || (9 < (pbVar2[0xb] - 0x30 & 0xff))
           ) {
          param6 = 0;
        }
        else {
          param6 = (pbVar2[0xb] - 0x30) + (pbVar2[10] - 0x30) * 10;
        }
        if (pbVar2[iVar4 + -1] == 0x5a) {
          param8 = " GMT";
        }
        else {
          param8 = "";
        }
        iVar4 = BIO_printf(fp,"%s %2d %02d:%02d:%02d %d%s",(&PTR_DAT_00320060)[uVar3],
                           (pbVar2[5] - 0x30) + (pbVar2[4] - 0x30) * 10,
                           (pbVar2[7] - 0x30) + (pbVar2[6] - 0x30) * 10,
                           (pbVar2[9] - 0x30) + (pbVar2[8] - 0x30) * 10,param6,iVar1 + 0x76c,param8)
        ;
        return (uint)(0 < iVar4);
      }
    }
  }
  BIO_write(fp,"Bad time value",0xe);
  return 0;
}
