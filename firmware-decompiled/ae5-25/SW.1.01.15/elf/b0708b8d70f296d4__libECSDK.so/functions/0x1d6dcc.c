// 功能：实现 i2c_ASN1_INTEGER：处理相关业务逻辑；调用 memcpy，操作全局量 LAB_001d6de2、LAB_001d6f04，根据条件分支处理，包含循环遍历。
// 名称：i2c_ASN1_INTEGER
// 地址：0x1d6dcc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2c_ASN1_INTEGER(ASN1_INTEGER *a,uchar **pp)

{
  uchar *puVar1;
  byte bVar3;
  uchar uVar2;
  byte *pbVar4;
  size_t sVar5;
  byte *pbVar6;
  size_t __n;
  size_t sVar7;
  uint uVar8;
  uchar *puVar9;
  byte *pbVar10;
  int iVar11;

  if (a == (ASN1_INTEGER *)0x0) {
    return 0;
  }
  __n = a->length;
  if (__n == 0) {
    if (pp == (uchar **)0x0) {
      return 1;
    }
    puVar9 = *pp;
    sVar7 = 1;
LAB_001d6de2:
    *puVar9 = '\0';
    __n = sVar7;
  }
  else {
    pbVar4 = a->data;
    bVar3 = *pbVar4;
    if (__n == 1 && bVar3 == 0) {
      if (pp == (uchar **)0x0) {
        return 1;
      }
      puVar9 = *pp;
      __n = 1;
      sVar7 = 1;
    }
    else {
      uVar8 = a->type & 0x100;
      if (bVar3 < 0x80 || uVar8 != 0) {
        if (uVar8 != 0) {
          if (bVar3 < 0x81) {
            sVar5 = __n;
            if (bVar3 == 0x80) {
              if (1 < (int)__n) {
                if (pbVar4[1] == 0) {
                  pbVar6 = pbVar4 + 1;
                  do {
                    if (pbVar4 + (__n - 1) == pbVar6) goto LAB_001d6f04;
                    pbVar6 = pbVar6 + 1;
                  } while (*pbVar6 == 0);
                }
                goto LAB_001d6eba;
              }
LAB_001d6f04:
              if (pp == (uchar **)0x0) {
                return __n;
              }
              puVar9 = *pp;
            }
            else {
              if (pp == (uchar **)0x0) {
                return __n;
              }
              puVar9 = *pp;
            }
          }
          else {
LAB_001d6eba:
            __n = __n + 1;
            if (pp == (uchar **)0x0) {
              return __n;
            }
            puVar9 = *pp;
            *puVar9 = 0xff;
            puVar9 = puVar9 + 1;
            sVar5 = a->length;
            sVar7 = __n;
            if (sVar5 == 0) goto LAB_001d6de2;
            pbVar4 = a->data;
          }
          iVar11 = sVar5 - 1;
          bVar3 = pbVar4[iVar11];
          puVar9 = puVar9 + iVar11;
          pbVar4 = pbVar4 + iVar11;
          if (bVar3 == 0) {
            uVar2 = '\0';
            puVar1 = puVar9;
            if (1 < (int)sVar5) {
              do {
                pbVar4 = pbVar4 + -1;
                puVar9 = puVar1 + -1;
                *puVar1 = '\0';
                bVar3 = *pbVar4;
                sVar5 = sVar5 - 1;
                if (bVar3 != 0) goto LAB_001d6e96;
                puVar1 = puVar9;
              } while (sVar5 != 1);
              *puVar9 = '\0';
              goto LAB_001d6de6;
            }
          }
          else {
LAB_001d6e96:
            uVar2 = -bVar3;
          }
          *puVar9 = uVar2;
          if (1 < (int)sVar5) {
            pbVar6 = puVar9 + -1;
            do {
              pbVar4 = pbVar4 + -1;
              pbVar10 = pbVar6 + -1;
              *pbVar6 = ~*pbVar4;
              pbVar6 = pbVar10;
            } while (pbVar10 != puVar9 + -sVar5);
          }
          goto LAB_001d6de6;
        }
        if (pp == (uchar **)0x0) {
          return __n;
        }
        puVar9 = *pp;
        sVar7 = __n;
      }
      else {
        sVar7 = __n + 1;
        if (pp == (uchar **)0x0) {
          return sVar7;
        }
        puVar9 = *pp;
        *puVar9 = '\0';
        puVar9 = puVar9 + 1;
        __n = a->length;
        if (__n == 0) goto LAB_001d6de2;
        pbVar4 = a->data;
      }
    }
    memcpy(puVar9,pbVar4,__n);
    __n = sVar7;
  }
LAB_001d6de6:
  *pp = *pp + __n;
  return __n;
}
