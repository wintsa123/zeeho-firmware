// 功能：实现 xmlValidateNMToken：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、xmlCharInRange，操作全局量 LAB_00041008、LAB_00040f80，根据条件分支处理，包含循环遍历。
// 名称：xmlValidateNMToken
// 地址：0x40eb8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlValidateNMToken(byte *param_1,undefined1 *param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  int local_24;

  if (param_1 == (byte *)0x0) {
    return 0xffffffff;
  }
  if (param_2 == (undefined1 *)0x0) {
    pbVar5 = param_1;
  }
  else {
    pbVar4 = param_1;
    do {
      pbVar5 = pbVar4;
      if (0x17 < (byte)(*pbVar5 - 9)) break;
      pbVar4 = pbVar5 + 1;
    } while ((int)((0x800013U >> (uint)(byte)(*pbVar5 - 9)) << 0x1f) < 0);
  }
  uVar3 = (uint)*pbVar5;
  pbVar4 = pbVar5;
  if (((((uVar3 & 0xffffffdf) - 0x41 < 0x1a) || (uVar3 - 0x30 < 0xb)) || (uVar3 == 0x5f)) ||
     (uVar3 - 0x2d < 2)) {
    do {
      do {
        pbVar4 = pbVar4 + 1;
        uVar3 = (uint)*pbVar4;
      } while ((uVar3 & 0xffffffdf) - 0x41 < 0x1a);
    } while (((uVar3 - 0x30 < 0xb) || (uVar3 == 0x5f)) || (uVar3 - 0x2d < 2));
    pbVar5 = pbVar4;
    if (param_2 != (undefined1 *)0x0) {
      do {
        pbVar4 = pbVar5;
        pbVar5 = pbVar4 + 1;
        if (0x17 < (byte)(*pbVar4 - 9)) break;
      } while ((int)((0x800013U >> (uint)(byte)(*pbVar4 - 9)) << 0x1f) < 0);
    }
    if (*pbVar4 == 0) {
      return 0;
    }
  }
  pbVar4 = param_1;
  puVar6 = param_2;
  local_24 = param_4;
  uVar3 = xmlStringCurrentChar(0,param_1,&local_24,pbVar5,param_1,param_2,param_3);
  if (param_2 == (undefined1 *)0x0) {
    if (0xff < (int)uVar3) goto LAB_00041008;
LAB_00040f80:
    if ((((uVar3 & 0xffffffdf) - 0x41 < 0x1a) ||
        (((uVar3 - 0xc0 < 0x17 || (uVar3 - 0xd8 < 0x1f)) || (0xf7 < (int)uVar3)))) ||
       ((uVar3 - 0x30 < 10 || (uVar3 == 0x3a)))) goto LAB_00040f9e;
  }
  else {
    while ((int)uVar3 < 0x100) {
      if ((0x17 < uVar3 - 9) || ((~(0x800013U >> (uVar3 - 9 & 0xff)) & 1) != 0)) goto LAB_00040f80;
      param_1 = param_1 + local_24;
      uVar3 = xmlStringCurrentChar(0,param_1,&local_24,local_24,pbVar4,puVar6,param_3);
    }
LAB_00041008:
    puVar6 = xmlIsBaseCharGroup;
    iVar2 = xmlCharInRange(uVar3,xmlIsBaseCharGroup);
    if (((iVar2 != 0) || (uVar3 - 0x4e00 < 0x51a6)) || ((uVar3 == 0x3007 || (uVar3 - 0x3021 < 9))))
    goto LAB_00040f9e;
    puVar6 = xmlIsDigitGroup;
    iVar2 = xmlCharInRange(uVar3,xmlIsDigitGroup);
    if (iVar2 != 0) goto LAB_00040f9e;
  }
  if ((1 < uVar3 - 0x2d) && (uVar3 != 0x5f)) {
    if ((int)uVar3 < 0x100) {
      bVar1 = false;
      if (uVar3 != 0xb7) {
        bVar1 = true;
      }
    }
    else {
      puVar6 = xmlIsCombiningGroup;
      iVar2 = xmlCharInRange(uVar3,xmlIsCombiningGroup);
      if (iVar2 != 0) goto LAB_00040f9e;
      puVar6 = xmlIsExtenderGroup;
      iVar2 = xmlCharInRange(uVar3,xmlIsExtenderGroup);
      bVar1 = iVar2 == 0;
    }
    if (bVar1) {
      return 1;
    }
  }
LAB_00040f9e:
  param_1 = param_1 + local_24;
  uVar3 = xmlStringCurrentChar(0,param_1,&local_24);
  do {
    if ((int)uVar3 < 0x100) {
      if (((((0x19 < (uVar3 & 0xffffffdf) - 0x41) && (0x16 < uVar3 - 0xc0)) &&
           ((0x1e < uVar3 - 0xd8 && (((int)uVar3 < 0xf8 && (10 < uVar3 - 0x30)))))) &&
          (1 < uVar3 - 0x2d)) && ((uVar3 != 0x5f && (uVar3 != 0xb7)))) {
        if (param_2 != (undefined1 *)0x0) {
          while ((uVar3 - 9 < 0x18 && ((~(0x800013U >> (uVar3 - 9 & 0xff)) & 1) == 0))) {
            param_1 = param_1 + local_24;
            uVar3 = xmlStringCurrentChar(0,param_1,&local_24);
            if (0xff < (int)uVar3) {
              return 1;
            }
          }
        }
LAB_00041148:
        return (uint)(uVar3 != 0);
      }
    }
    else {
      puVar6 = xmlIsBaseCharGroup;
      iVar2 = xmlCharInRange(uVar3,xmlIsBaseCharGroup);
      if ((((iVar2 == 0) && (0x51a5 < uVar3 - 0x4e00)) && (uVar3 != 0x3007)) && (8 < uVar3 - 0x3021)
         ) {
        puVar6 = xmlIsDigitGroup;
        iVar2 = xmlCharInRange(uVar3,xmlIsDigitGroup);
        if (iVar2 == 0) {
          puVar6 = xmlIsCombiningGroup;
          iVar2 = xmlCharInRange(uVar3,xmlIsCombiningGroup);
          if (iVar2 == 0) {
            puVar6 = xmlIsExtenderGroup;
            iVar2 = xmlCharInRange(uVar3,xmlIsExtenderGroup);
            if (iVar2 == 0) {
              if (param_2 != (undefined1 *)0x0) {
                return 1;
              }
              goto LAB_00041148;
            }
          }
        }
      }
    }
    param_1 = param_1 + local_24;
    uVar3 = xmlStringCurrentChar(0,param_1,&local_24,local_24,pbVar4,puVar6);
  } while( true );
}
