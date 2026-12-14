// 功能：实现 ASN1_get_object：查询、读取或获取所需数据；调用 ERR_put_error，使用字符串 "crypto/asn1/asn1_lib.c"，并访问全局量 LAB_0006d2a2，根据条件分支处理。
// 名称：ASN1_get_object
// 地址：0x6d228
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_get_object(uchar **pp,long *plength,int *ptag,int *pclass,long omax)

{
  byte bVar1;
  byte bVar2;
  uint3 uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;

  if (omax == 0) {
LAB_0006d2a2:
    ERR_put_error(0xd,0x72,0x7b,"crypto/asn1/asn1_lib.c",0x65);
    return 0x80;
  }
  pbVar6 = *pp;
  bVar1 = *pbVar6;
  uVar4 = (uint)bVar1;
  uVar7 = uVar4 & 0x1f;
  if (uVar7 == 0x1f) {
    iVar9 = omax + -1;
    if (iVar9 != 0) {
      uVar7 = 0;
      pbVar8 = pbVar6 + 1;
      do {
        pbVar11 = pbVar8 + 1;
        bVar2 = *pbVar8;
        if ((bVar2 & 0x80) == 0) {
          iVar9 = iVar9 + -1;
          uVar7 = (uint)bVar2 | uVar7 << 7;
          if (iVar9 != 0) goto LAB_0006d252;
          break;
        }
        iVar9 = iVar9 + -1;
        uVar7 = bVar2 & 0x7f | uVar7 << 7;
        pbVar8 = pbVar11;
      } while ((int)uVar7 < 0x1000000 && iVar9 != 0);
    }
    goto LAB_0006d2a2;
  }
  iVar9 = omax + -1;
  pbVar11 = pbVar6 + 1;
  if (iVar9 == 0) goto LAB_0006d2a2;
LAB_0006d252:
  *ptag = uVar7;
  *pclass = uVar4 & 0xc0;
  if (iVar9 < 1) goto LAB_0006d2a2;
  uVar7 = (uint)*pbVar11;
  uVar4 = uVar4 & 0x20;
  pbVar8 = pbVar11 + 1;
  if (uVar7 == 0x80) {
    uVar7 = 1;
    *plength = 0;
    if ((bVar1 & 0x20) == 0) goto LAB_0006d2a2;
    if (-1 < omax - ((int)pbVar8 - (int)pbVar6)) goto LAB_0006d28c;
  }
  else {
    uVar5 = uVar7 & 0x7f;
    if ((int)(uVar7 << 0x18) < 0) {
      if (iVar9 + -1 <= (int)uVar5) goto LAB_0006d2a2;
      if ((*pbVar11 & 0x7f) != 0) {
        pbVar11 = pbVar8;
        do {
          pbVar8 = pbVar11 + 1;
          bVar1 = *pbVar11;
          uVar10 = (uint)bVar1;
          if (uVar10 != 0) {
            if (4 < (int)uVar5) goto LAB_0006d2a2;
            if (uVar5 != 1) {
              uVar10 = (uint)CONCAT11(bVar1,pbVar11[1]);
              if (uVar5 != 2) {
                uVar3 = CONCAT21(CONCAT11(bVar1,pbVar11[1]),pbVar11[2]);
                uVar10 = (uint)uVar3;
                if (uVar5 != 3) {
                  pbVar8 = pbVar11 + uVar5;
                  uVar10 = CONCAT31(uVar3,pbVar11[3]);
                  if ((char)bVar1 < '\0') goto LAB_0006d2a2;
                  goto LAB_0006d33c;
                }
              }
            }
            pbVar8 = pbVar11 + uVar5;
            goto LAB_0006d33c;
          }
          uVar5 = uVar5 - 1;
          pbVar11 = pbVar8;
        } while (uVar5 != 0);
      }
      uVar10 = 0;
LAB_0006d33c:
      *plength = uVar10;
    }
    else {
      *plength = uVar5;
      uVar10 = uVar5;
    }
    uVar7 = 0;
    if ((int)uVar10 <= omax - ((int)pbVar8 - (int)pbVar6)) goto LAB_0006d28c;
  }
  ERR_put_error(0xd,0x72,0x9b,"crypto/asn1/asn1_lib.c",0x5b);
  uVar4 = uVar4 | 0x80;
LAB_0006d28c:
  *pp = pbVar8;
  return uVar4 | uVar7;
}
