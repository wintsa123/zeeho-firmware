// 功能：实现 x_GetEncodingCodePage：查询、读取或获取所需数据；调用 ECSDK_MARKUP::x_GetEncodingCodePage、strlen、x_StrNCmp、x_Hash、strtol，使用字符串 "UTF-32"，根据条件分支处理，包含循环遍历。
// 名称：x_GetEncodingCodePage
// 地址：0x1890cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::x_GetEncodingCodePage(ECSDK_MARKUP::MCD_CSTR) */

long ECSDK_MARKUP::x_GetEncodingCodePage(char *param_1)

{
  size_t sVar1;
  int iVar2;
  byte *pbVar3;
  long lVar4;
  byte bVar5;
  size_t sVar6;
  byte *pbVar7;
  byte abStack_7c [100];

  sVar1 = strlen(param_1);
  if (sVar1 == 0) {
    return 0;
  }
  iVar2 = x_StrNCmp(param_1,"UTF-32",6,0);
  if (iVar2 == 0) {
    return 0xfded;
  }
  if (sVar1 < 100) {
    pbVar3 = (byte *)(param_1 + -1);
    iVar2 = 0;
    pbVar7 = abStack_7c;
    do {
      pbVar3 = pbVar3 + 1;
      bVar5 = *pbVar3;
      iVar2 = iVar2 + 1;
      if (bVar5 - 0x41 < 0x1a) {
        bVar5 = bVar5 + 0x20;
      }
      *pbVar7 = bVar5;
      pbVar7 = pbVar7 + 1;
    } while (iVar2 < (int)sVar1);
    abStack_7c[sVar1] = 0;
    iVar2 = x_Hash((char *)abStack_7c,0x9b);
    pbVar3 = (&EncodingNameTable)[iVar2];
    bVar5 = *pbVar3;
    while (bVar5 != 0) {
      pbVar7 = pbVar3 + 7;
      sVar6 = (pbVar3[1] - 0x30) + (bVar5 - 0x30) * 10;
      if ((sVar1 == sVar6) &&
         (iVar2 = x_StrNCmp((char *)abStack_7c,(char *)pbVar7,sVar1,0), iVar2 == 0)) {
        lVar4 = strtol((char *)(pbVar3 + 2),(char **)0x0,10);
        return lVar4;
      }
      pbVar3 = pbVar7 + sVar6;
      bVar5 = pbVar7[sVar6];
    }
  }
  return -1;
}
