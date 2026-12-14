// 功能：实现 xmlValidateNMToken：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、xmlCharInRange，操作全局量 LAB_000485ba、LAB_0004849a，根据条件分支处理，包含循环遍历。
// 名称：xmlValidateNMToken
// 地址：0x48430
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint xmlValidateNMToken(byte *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int local_24;

  if (param_1 == (byte *)0x0) {
    return 0xffffffff;
  }
  uVar5 = (uint)*param_1;
  pbVar4 = param_1;
  if ((param_2 == 0) || (uVar3 = uVar5 - 9 & 0xff, 0x17 < uVar3)) {
LAB_000485ba:
    if ((uVar5 & 0xffffffdf) - 0x41 < 0x1a) {
LAB_0004849a:
      pbVar4 = pbVar4 + 1;
      do {
        do {
          pbVar1 = pbVar4;
          uVar5 = (uint)*pbVar1;
          uVar3 = uVar5 - 0x30;
          pbVar4 = pbVar1 + 1;
        } while ((uVar5 & 0xffffffdf) - 0x41 < 0x1a);
        bVar6 = 0x5e < uVar5;
        bVar8 = uVar5 == 0x5f;
        if (!bVar8) {
          bVar6 = 9 < uVar3;
        }
        bVar7 = uVar3 == 10;
        if (!bVar6 || (bVar8 || bVar7)) {
          uVar3 = 1;
        }
        if (bVar6 && (!bVar8 && !bVar7)) {
          uVar3 = 0;
        }
        if (uVar5 - 0x2d < 2) {
          uVar3 = uVar3 | 1;
        }
      } while (uVar3 != 0);
      if (param_2 != 0) {
        while (uVar3 = uVar5 - 9 & 0xff, uVar3 < 0x18) {
          if (-1 < (int)((0x800013U >> uVar3) << 0x1f)) goto LAB_00048612;
          pbVar1 = pbVar1 + 1;
          uVar5 = (uint)*pbVar1;
        }
        if (uVar5 == 0) {
          return 0;
        }
LAB_00048612:
        uVar5 = xmlStringCurrentChar(0,param_1,&local_24);
        goto LAB_00048620;
      }
      if (uVar5 == 0) {
        return 0;
      }
      uVar5 = xmlStringCurrentChar(0,param_1,&local_24);
    }
    else {
      uVar3 = uVar5 - 0x30;
      bVar6 = 0x5e < uVar5;
      bVar8 = uVar5 == 0x5f;
      if (!bVar8) {
        bVar6 = 9 < uVar3;
      }
      bVar7 = uVar3 == 10;
      if (!bVar6 || (bVar8 || bVar7)) {
        uVar3 = 1;
      }
      if (bVar6 && (!bVar8 && !bVar7)) {
        uVar3 = 0;
      }
      if (uVar5 - 0x2d < 2) {
        uVar3 = uVar3 | 1;
      }
      if (uVar3 != 0) goto LAB_0004849a;
      uVar5 = xmlStringCurrentChar(0,param_1,&local_24);
      if (param_2 != 0) goto LAB_00048620;
    }
    if (0xff < (int)uVar5) goto LAB_00048762;
LAB_000484ee:
    if ((uVar5 & 0xffffffdf) - 0x41 < 0x1a) goto LAB_000484fa;
LAB_00048668:
    if ((((uVar5 - 0xc0 < 0x17) || (0xf7 < (int)uVar5 || uVar5 - 0xd8 < 0x1f)) ||
        (uVar5 - 0x30 < 10)) || (uVar5 == 0x3a)) goto LAB_000484fa;
  }
  else {
    if ((0x800013U >> uVar3 & 1) != 0) {
      do {
        pbVar4 = pbVar4 + 1;
        uVar5 = (uint)*pbVar4;
        uVar3 = uVar5 - 9 & 0xff;
        if (0x17 < uVar3) goto LAB_000485ba;
      } while ((int)((0x800013U >> uVar3) << 0x1f) < 0);
    }
    bVar8 = uVar5 != 0x2d;
    bVar6 = uVar5 - 0x2d == 1;
    if (1 < uVar5 - 0x2d) {
      bVar8 = 9 < uVar5 - 0x30;
      bVar6 = uVar5 - 0x30 == 10;
    }
    if (!bVar8 || bVar6) goto LAB_0004849a;
    uVar5 = xmlStringCurrentChar(0,param_1,&local_24);
LAB_00048620:
    while ((int)uVar5 < 0x100) {
      if (0x17 < uVar5 - 9) goto LAB_000484ee;
      if (-1 < (int)((0x800013U >> (uVar5 - 9 & 0xff)) << 0x1f)) goto LAB_00048668;
      param_1 = param_1 + local_24;
      uVar5 = xmlStringCurrentChar(0,param_1,&local_24);
    }
LAB_00048762:
    iVar2 = xmlCharInRange(uVar5,xmlIsBaseCharGroup);
    if (iVar2 != 0) goto LAB_000484fa;
    bVar6 = 0x3006 < uVar5;
    if (uVar5 != 0x3007) {
      bVar6 = 0x51a4 < uVar5 - 0x4e00;
    }
    if (((!bVar6 || (uVar5 == 0x3007 || uVar5 - 0x4e00 == 0x51a5)) || (uVar5 - 0x3021 < 9)) ||
       (iVar2 = xmlCharInRange(uVar5,xmlIsDigitGroup), iVar2 != 0)) goto LAB_000484fa;
  }
  bVar6 = 0x5e < uVar5;
  if (uVar5 != 0x5f) {
    bVar6 = uVar5 != 0x2d;
  }
  if (bVar6 && (uVar5 != 0x5f && uVar5 != 0x2e)) {
    if ((int)uVar5 < 0x100) {
      if (uVar5 != 0xb7) {
        return 1;
      }
    }
    else {
      iVar2 = xmlCharInRange(uVar5,xmlIsCombiningGroup);
      if ((iVar2 == 0) && (iVar2 = xmlCharInRange(uVar5,xmlIsExtenderGroup), iVar2 == 0)) {
        return 1;
      }
    }
  }
LAB_000484fa:
  param_1 = param_1 + local_24;
  uVar5 = xmlStringCurrentChar(0,param_1,&local_24);
  do {
    if ((int)uVar5 < 0x100) {
      if ((((0x19 < (uVar5 & 0xffffffdf) - 0x41) && (0x16 < uVar5 - 0xc0)) &&
          (0x1e < uVar5 - 0xd8 && (int)uVar5 < 0xf8)) && (10 < uVar5 - 0x30)) {
        bVar6 = 0x5e < uVar5;
        if (uVar5 != 0x5f) {
          bVar6 = uVar5 != 0x2d;
        }
        if ((bVar6 && (uVar5 != 0x5f && uVar5 != 0x2e)) && (uVar5 != 0xb7)) {
          if (param_2 != 0) {
            while ((uVar5 - 9 < 0x18 && ((int)((0x800013U >> (uVar5 - 9 & 0xff)) << 0x1f) < 0))) {
              param_1 = (byte *)((int)param_1 + local_24);
              uVar5 = xmlStringCurrentChar(0,param_1,&local_24);
              if (0xff < (int)uVar5) {
                return 1;
              }
            }
          }
          goto LAB_000485ac;
        }
      }
    }
    else {
      iVar2 = xmlCharInRange(uVar5,xmlIsBaseCharGroup);
      if (iVar2 == 0) {
        bVar6 = 0x3006 < uVar5;
        if (uVar5 != 0x3007) {
          bVar6 = 0x51a4 < uVar5 - 0x4e00;
        }
        if ((((bVar6 && (uVar5 != 0x3007 && uVar5 - 0x4e00 != 0x51a5)) && (8 < uVar5 - 0x3021)) &&
            (iVar2 = xmlCharInRange(uVar5,xmlIsDigitGroup), iVar2 == 0)) &&
           ((iVar2 = xmlCharInRange(uVar5,xmlIsCombiningGroup), iVar2 == 0 &&
            (iVar2 = xmlCharInRange(uVar5,xmlIsExtenderGroup), iVar2 == 0)))) {
          if (param_2 != 0) {
            return 1;
          }
LAB_000485ac:
          return (uint)(uVar5 != 0);
        }
      }
    }
    param_1 = param_1 + local_24;
    uVar5 = xmlStringCurrentChar(0,param_1,&local_24);
  } while( true );
}
