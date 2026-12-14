// 功能：实现 xmlParseName：解析输入并执行相应处理流程；调用 FUN_00034440、xmlDictLookup、xmlErrMemory、xmlCurrentChar、xmlCharInRange，操作全局量 LAB_00035f42、LAB_00035f08，根据条件分支处理，包含循环遍历。
// 名称：xmlParseName
// 地址：0x35c44
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParseName(int param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  uint local_2c [2];

  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa))
  {
    FUN_00034440();
  }
  pbVar3 = *(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  uVar9 = (uint)*pbVar3;
  if ((((uVar9 & 0xffffffdf) - 0x41 < 0x1a) || (uVar9 == 0x5f)) || (uVar9 == 0x3a)) {
    pbVar6 = pbVar3 + 1;
    do {
      do {
        pbVar5 = pbVar6;
        pbVar6 = pbVar5 + 1;
        uVar9 = (uint)*pbVar5;
      } while ((uVar9 & 0xffffffdf) - 0x41 < 0x1a);
    } while (((uVar9 - 0x30 < 0xb) || (uVar9 == 0x5f)) || (uVar9 - 0x2d < 2));
    if ('\0' < (char)*pbVar5) {
      iVar12 = (int)pbVar5 - (int)pbVar3;
      iVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),pbVar3,iVar12);
      iVar10 = *(int *)(param_1 + 0x24);
      iVar7 = *(int *)(param_1 + 200);
      iVar4 = *(int *)(iVar10 + 0x20);
      *(byte **)(iVar10 + 0x10) = pbVar5;
      *(int *)(param_1 + 200) = iVar7 + iVar12;
      *(int *)(iVar10 + 0x20) = iVar4 + iVar12;
      if (iVar1 == 0) {
        xmlErrMemory(param_1,0);
        return 0;
      }
      return iVar1;
    }
  }
  if ((*(int *)(param_1 + 0x124) == 0) &&
     (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - (int)pbVar3 < 0xfa)) {
    FUN_00034440(param_1);
  }
  uVar2 = xmlCurrentChar(param_1,local_2c);
  uVar9 = local_2c[0];
  uVar11 = uVar2 - 0x20;
  if (*(int *)(param_1 + 0x168) << 0xe < 0) {
    if (uVar11 < 0x1f) {
      if ((int)((0x40008001U >> (uVar11 & 0xff)) << 0x1f) < 0) {
        return 0;
      }
    }
    else if (0xff < (int)uVar2) {
      iVar1 = xmlCharInRange(uVar2,xmlIsBaseCharGroup);
      if ((((iVar1 == 0) && (0x51a5 < uVar2 - 0x4e00)) && (uVar2 != 0x3007)) && (8 < uVar2 - 0x3021)
         ) {
        return 0;
      }
      goto LAB_00035f42;
    }
    if ((((uVar2 & 0xffffffdf) - 0x41 < 0x1a) || (uVar2 - 0xc0 < 0x17)) ||
       (((uVar2 - 0xd8 < 0x1f || ((0xf7 < (int)uVar2 || (uVar2 == 0x5f)))) || (uVar2 == 0x3a)))) {
LAB_00035f42:
      uVar9 = local_2c[0];
      iVar1 = *(int *)(param_1 + 0x24);
      pcVar8 = *(char **)(iVar1 + 0x10);
      if (*pcVar8 == '\n') {
        *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
        iVar4 = 1;
      }
      else {
        iVar4 = *(int *)(iVar1 + 0x20) + 1;
      }
      *(int *)(iVar1 + 0x20) = iVar4;
      *(char **)(iVar1 + 0x10) = pcVar8 + local_2c[0];
      if (pcVar8[local_2c[0]] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      uVar2 = xmlCurrentChar(param_1,local_2c);
      iVar1 = 0;
      do {
        if (uVar2 - 0x20 < 0x1f) {
          if ((int)((0x40008001U >> (uVar2 - 0x20 & 0xff)) << 0x1f) < 0) goto LAB_00035f08;
LAB_00035f8a:
          if ((((0x19 < (uVar2 & 0xffffffdf) - 0x41) && (0x16 < uVar2 - 0xc0)) &&
              (0x1e < uVar2 - 0xd8)) &&
             ((((int)uVar2 < 0xf8 && (10 < uVar2 - 0x30)) &&
              ((1 < uVar2 - 0x2d && ((uVar2 != 0x5f && (uVar2 != 0xb7)))))))) goto LAB_00035f08;
        }
        else {
          if ((int)uVar2 < 0x100) goto LAB_00035f8a;
          iVar4 = xmlCharInRange(uVar2,xmlIsBaseCharGroup);
          if ((((iVar4 == 0) &&
               (((0x51a5 < uVar2 - 0x4e00 && (uVar2 != 0x3007)) && (8 < uVar2 - 0x3021)))) &&
              ((iVar4 = xmlCharInRange(uVar2,xmlIsDigitGroup), iVar4 == 0 &&
               (iVar4 = xmlCharInRange(uVar2,xmlIsCombiningGroup), iVar4 == 0)))) &&
             (iVar4 = xmlCharInRange(uVar2,xmlIsExtenderGroup), iVar4 == 0)) goto LAB_00035f08;
        }
        if (iVar1 < 0x65) {
          iVar1 = iVar1 + 1;
        }
        else if (*(int *)(param_1 + 0x124) == 0) {
          iVar1 = 0;
          if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10)
              < 0xfa) {
            FUN_00034440(param_1);
          }
        }
        else {
          iVar1 = 0;
        }
        iVar4 = *(int *)(param_1 + 0x24);
        pcVar8 = *(char **)(iVar4 + 0x10);
        uVar9 = uVar9 + local_2c[0];
        if (*pcVar8 == '\n') {
          *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + 1;
          iVar7 = 1;
        }
        else {
          iVar7 = *(int *)(iVar4 + 0x20) + 1;
        }
        *(int *)(iVar4 + 0x20) = iVar7;
        *(char **)(iVar4 + 0x10) = pcVar8 + local_2c[0];
        if (pcVar8[local_2c[0]] == '%') {
          xmlParserHandlePEReference(param_1);
        }
        uVar2 = xmlCurrentChar(param_1,local_2c);
      } while( true );
    }
  }
  else {
    if (uVar11 < 0x1f) {
      if ((int)((0x40008001U >> (uVar11 & 0xff)) << 0x1f) < 0) {
        return 0;
      }
      bVar13 = uVar2 == 0x3a;
    }
    else {
      if ((uVar2 & 0xffffffdf) - 0x41 < 0x1a) goto LAB_00035da2;
      bVar13 = uVar2 == 0x5f;
    }
    if ((((((bVar13) || (uVar2 - 0xc0 < 0x17)) ||
          ((uVar2 - 0xd8 < 0x1f ||
           (((((uVar2 - 0xf8 < 0x208 || (uVar2 - 0x370 < 0xe)) || (uVar2 - 0x37f < 0x1c81)) ||
             ((uVar2 - 0x200c < 2 || (uVar2 - 0x2070 < 0x120)))) || (uVar2 - 0x2c00 < 0x3f0)))))) ||
         ((uVar2 - 0x3001 < 0xa7ff || (uVar2 - 0xf900 < 0x4d0)))) || (uVar2 - 0xfdf0 < 0x20e)) ||
       (uVar2 - 0x10000 < 0xe0000)) {
LAB_00035da2:
      iVar1 = *(int *)(param_1 + 0x24);
      pcVar8 = *(char **)(iVar1 + 0x10);
      if (*pcVar8 == '\n') {
        *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
        iVar4 = 1;
      }
      else {
        iVar4 = *(int *)(iVar1 + 0x20) + 1;
      }
      *(int *)(iVar1 + 0x20) = iVar4;
      *(char **)(iVar1 + 0x10) = pcVar8 + local_2c[0];
      if (pcVar8[local_2c[0]] == '%') {
        xmlParserHandlePEReference(param_1);
      }
      uVar2 = xmlCurrentChar(param_1,local_2c);
      iVar1 = 0;
      do {
        if (uVar2 - 0x20 < 0x1f) {
          if ((int)((0x40008001U >> (uVar2 - 0x20 & 0xff)) << 0x1f) < 0) {
LAB_00035f08:
            pcVar8 = *(char **)(*(int *)(param_1 + 0x24) + 0x10);
            if ((*pcVar8 == '\n') && (pcVar8[-1] == '\r')) {
              uVar2 = ~uVar9;
            }
            else {
              uVar2 = -uVar9;
            }
            iVar1 = xmlDictLookup(*(undefined4 *)(param_1 + 0x128),pcVar8 + uVar2,uVar9);
            return iVar1;
          }
LAB_00035dfa:
          if ((((((10 < uVar2 - 0x30) && (uVar2 != 0x5f)) && (1 < uVar2 - 0x2d)) &&
               (((uVar2 != 0xb7 && (0x16 < uVar2 - 0xc0)) &&
                ((0x1e < uVar2 - 0xd8 && ((0x285 < uVar2 - 0xf8 && (0x1c80 < uVar2 - 0x37f))))))))
              && ((1 < uVar2 - 0x200c &&
                  (((1 < uVar2 - 0x203f && (0x11f < uVar2 - 0x2070)) && (0x3ef < uVar2 - 0x2c00)))))
              ) && (((0xa7fe < uVar2 - 0x3001 && (0x4cf < uVar2 - 0xf900)) &&
                    ((0x20d < uVar2 - 0xfdf0 && (0xdffff < uVar2 - 0x10000)))))) goto LAB_00035f08;
        }
        else if (0x19 < (uVar2 & 0xffffffdf) - 0x41) goto LAB_00035dfa;
        if (iVar1 < 0x65) {
          iVar1 = iVar1 + 1;
        }
        else if (*(int *)(param_1 + 0x124) == 0) {
          iVar1 = 0;
          if (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10)
              < 0xfa) {
            FUN_00034440(param_1);
          }
        }
        else {
          iVar1 = 0;
        }
        iVar4 = *(int *)(param_1 + 0x24);
        pcVar8 = *(char **)(iVar4 + 0x10);
        uVar9 = uVar9 + local_2c[0];
        if (*pcVar8 == '\n') {
          *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + 1;
          iVar7 = 1;
        }
        else {
          iVar7 = *(int *)(iVar4 + 0x20) + 1;
        }
        *(int *)(iVar4 + 0x20) = iVar7;
        *(char **)(iVar4 + 0x10) = pcVar8 + local_2c[0];
        if (pcVar8[local_2c[0]] == '%') {
          xmlParserHandlePEReference(param_1);
        }
        uVar2 = xmlCurrentChar(param_1,local_2c);
      } while( true );
    }
  }
  return 0;
}
