// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strchr、strncmp、i2d_X509_NAME、memcmp、strlen，操作全局量 LAB_001efc1e、LAB_001efb80，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_001ef9d4
// 地址：0x1ef9d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ef9d4(int *param_1,undefined4 *param_2)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  size_t sVar10;
  uint uVar11;
  X509_NAME *a;
  byte *pbVar12;
  X509_NAME *a_00;
  int iVar13;
  char *pcVar14;
  int *piVar15;

  switch(*param_2) {
  case 1:
    piVar15 = (int *)param_2[1];
    param_1 = (int *)*param_1;
    pcVar2 = (char *)piVar15[2];
    pcVar14 = (char *)param_1[2];
    pcVar1 = strchr(pcVar2,0x40);
    pbVar6 = (byte *)strchr(pcVar14,0x40);
    if (pbVar6 == (byte *)0x0) {
      return 0x35;
    }
    if (pcVar1 == (char *)0x0) {
      if (*pcVar2 == '.') {
        iVar8 = *param_1;
        iVar5 = *piVar15;
        if (iVar8 <= iVar5) {
          return 0x2f;
        }
        pbVar6 = (byte *)(pcVar2 + -1);
        pbVar12 = (byte *)(pcVar14 + (iVar8 - iVar5) + -1);
        do {
          pbVar6 = pbVar6 + 1;
          uVar11 = (uint)*pbVar6;
          pbVar12 = pbVar12 + 1;
          uVar9 = (uint)*pbVar12;
          uVar7 = uVar9 - 0x41 & 0xff;
          if (uVar11 == uVar9) {
            if (uVar11 == 0) {
              return 0;
            }
          }
          else {
            if (uVar11 - 0x41 < 0x1a) {
              uVar11 = uVar11 + 0x20 & 0xff;
              if (uVar7 < 0x1a) goto LAB_001efc1e;
            }
            else {
              if (0x19 < uVar7) {
                return 0x2f;
              }
LAB_001efc1e:
              uVar9 = uVar9 + 0x20 & 0xff;
            }
            if (uVar9 != uVar11) {
              return 0x2f;
            }
          }
          if ((byte *)(pcVar2 + -2) == pbVar6) {
            return 0;
          }
        } while( true );
      }
    }
    else {
      if (pcVar2 != pcVar1) {
        if ((int)pcVar1 - (int)pcVar2 != (int)pbVar6 - (int)pcVar14) {
          return 0x2f;
        }
        iVar5 = strncmp(pcVar2,pcVar14,(int)pcVar1 - (int)pcVar2);
        if (iVar5 != 0) {
          return 0x2f;
        }
      }
      pcVar2 = pcVar1 + 1;
    }
    pbVar12 = (byte *)(pcVar2 + -1);
    pbVar4 = pbVar6 + -1;
    do {
      pbVar12 = pbVar12 + 1;
      uVar11 = (uint)*pbVar12;
      pbVar6 = pbVar6 + 1;
      uVar9 = (uint)*pbVar6;
      uVar7 = uVar9 - 0x41 & 0xff;
      if (uVar11 == uVar9) {
        if (uVar11 == 0) {
          return 0;
        }
      }
      else {
        if (uVar11 - 0x41 < 0x1a) {
          uVar11 = uVar11 + 0x20 & 0xff;
          if (uVar7 < 0x1a) goto LAB_001efb80;
        }
        else {
          if (0x19 < uVar7) {
            return 0x2f;
          }
LAB_001efb80:
          uVar9 = uVar9 + 0x20 & 0xff;
        }
        if (uVar9 != uVar11) {
          return 0x2f;
        }
      }
    } while (pbVar4 != pbVar6);
    break;
  case 2:
    pcVar1 = (char *)((int *)param_2[1])[2];
    if (*pcVar1 != '\0') {
      iVar13 = *(int *)param_2[1];
      iVar5 = *(int *)*param_1;
      iVar8 = ((int *)*param_1)[2];
      if (((iVar13 < iVar5) && (iVar8 = iVar8 + (iVar5 - iVar13), *pcVar1 != '.')) &&
         (*(char *)(iVar8 + -1) != '.')) {
        return 0x2f;
      }
      pbVar6 = (byte *)(pcVar1 + -1);
      pbVar12 = (byte *)(iVar8 + -1);
      do {
        pbVar6 = pbVar6 + 1;
        uVar9 = (uint)*pbVar6;
        pbVar12 = pbVar12 + 1;
        uVar7 = (uint)*pbVar12;
        uVar11 = uVar7 - 0x41 & 0xff;
        if (uVar9 == uVar7) {
          if (uVar9 == 0) {
            return 0;
          }
        }
        else {
          if (uVar9 - 0x41 < 0x1a) {
            uVar9 = uVar9 + 0x20 & 0xff;
            if (uVar11 < 0x1a) goto LAB_001efb00;
          }
          else {
            if (0x19 < uVar11) {
              return 0x2f;
            }
LAB_001efb00:
            uVar7 = uVar7 + 0x20 & 0xff;
          }
          if (uVar7 != uVar9) {
            return 0x2f;
          }
        }
      } while (pbVar6 != (byte *)(pcVar1 + -2));
    }
    break;
  default:
    return 0x33;
  case 4:
    a_00 = (X509_NAME *)*param_1;
    a = (X509_NAME *)param_2[1];
    if (((a_00->modified != 0) && (iVar5 = i2d_X509_NAME(a_00,(uchar **)0x0), iVar5 < 0)) ||
       ((a->modified != 0 && (iVar5 = i2d_X509_NAME(a,(uchar **)0x0), iVar5 < 0)))) {
      return 0x11;
    }
    if (a_00->canon_enclen < a->canon_enclen) {
      return 0x2f;
    }
    iVar5 = memcmp(a->canon_enc,a_00->canon_enc,a->canon_enclen);
    if (iVar5 != 0) {
      return 0x2f;
    }
    break;
  case 6:
    pcVar1 = strchr(*(char **)(*param_1 + 8),0x3a);
    if (((pcVar1 == (char *)0x0) || (pcVar1[1] != '/')) || (pcVar1[2] != '/')) {
      return 0x35;
    }
    pcVar14 = pcVar1 + 3;
    pcVar2 = strchr(pcVar14,0x3a);
    if ((pcVar2 == (char *)0x0) && (pcVar2 = strchr(pcVar14,0x2f), pcVar2 == (char *)0x0)) {
      sVar3 = strlen(pcVar14);
    }
    else {
      sVar3 = (int)pcVar2 - (int)pcVar14;
    }
    if (sVar3 == 0) {
      return 0x35;
    }
    pbVar6 = (byte *)((size_t *)param_2[1])[2];
    sVar10 = *(size_t *)param_2[1];
    uVar7 = (uint)*pbVar6;
    if (uVar7 == 0x2e) {
      if ((int)sVar3 <= (int)sVar10) {
        return 0x2f;
      }
      if (sVar10 != 0) {
        pbVar12 = (byte *)(pcVar14 + (sVar3 - sVar10) + -1);
        pbVar4 = pbVar6 + (sVar10 - 1);
        uVar7 = 0x2e;
        do {
          pbVar12 = pbVar12 + 1;
          uVar9 = (uint)*pbVar12;
          uVar11 = uVar7 - 0x41 & 0xff;
          if (uVar7 == uVar9) {
            if (uVar7 == 0) {
              return 0;
            }
          }
          else {
            if (uVar9 - 0x41 < 0x1a) {
              uVar9 = uVar9 + 0x20 & 0xff;
              if (uVar11 < 0x1a) goto LAB_001efc7e;
            }
            else {
              if (0x19 < uVar11) {
                return 0x2f;
              }
LAB_001efc7e:
              uVar7 = uVar7 + 0x20 & 0xff;
            }
            if (uVar7 != uVar9) {
              return 0x2f;
            }
          }
          if (pbVar6 == pbVar4) {
            return 0;
          }
          pbVar6 = pbVar6 + 1;
          uVar7 = (uint)*pbVar6;
        } while( true );
      }
    }
    else {
      if (sVar10 != sVar3) {
        return 0x2f;
      }
      if (sVar3 != 0) {
        pbVar12 = (byte *)(pcVar1 + 2);
        pbVar4 = pbVar6 + (sVar3 - 1);
        do {
          pbVar12 = pbVar12 + 1;
          uVar9 = (uint)*pbVar12;
          uVar11 = uVar7 - 0x41 & 0xff;
          if (uVar7 == uVar9) {
            if (uVar7 == 0) {
              return 0;
            }
          }
          else {
            if (uVar9 - 0x41 < 0x1a) {
              uVar9 = uVar9 + 0x20 & 0xff;
              if (uVar11 < 0x1a) goto LAB_001efa6c;
            }
            else {
              if (0x19 < uVar11) {
                return 0x2f;
              }
LAB_001efa6c:
              uVar7 = uVar7 + 0x20 & 0xff;
            }
            if (uVar7 != uVar9) {
              return 0x2f;
            }
          }
          if (pbVar4 == pbVar6) {
            return 0;
          }
          pbVar6 = pbVar6 + 1;
          uVar7 = (uint)*pbVar6;
        } while( true );
      }
    }
  }
  return 0;
}
