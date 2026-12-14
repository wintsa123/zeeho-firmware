// 功能：实现 xmlValidateQName：检查条件或比较数据并返回判断结果；调用 xmlStringCurrentChar、xmlCharInRange，操作全局量 LAB_00047d86、LAB_00047e46，根据条件分支处理，包含循环遍历。
// 名称：xmlValidateQName
// 地址：0x47c30
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint xmlValidateQName(byte *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int local_24;

  if (param_1 == (byte *)0x0) {
    return 0xffffffff;
  }
  uVar4 = (uint)*param_1;
  pbVar2 = param_1;
  if (param_2 == 0) {
    uVar5 = (uVar4 & 0xffffffdf) - 0x41;
    bVar8 = 0x5e < uVar4;
    if (uVar4 != 0x5f) {
      bVar8 = 0x18 < uVar5;
    }
    if (!bVar8 || (uVar4 == 0x5f || uVar5 == 0x19)) goto LAB_00047d86;
LAB_00047e46:
    uVar4 = xmlStringCurrentChar(0,param_1,&local_24);
LAB_00047e54:
    if ((int)uVar4 < 0x100) {
LAB_00047ca6:
      if (0x19 < (uVar4 & 0xffffffdf) - 0x41) {
LAB_00047f4a:
        if ((0x16 < uVar4 - 0xc0) && (uVar4 != 0x5f && ((int)uVar4 < 0xf8 && 0x1e < uVar4 - 0xd8)))
        {
          return 1;
        }
      }
      goto LAB_00047cb2;
    }
  }
  else {
    while (uVar5 = uVar4 - 9 & 0xff, uVar5 < 0x18) {
      if (-1 < (int)((0x800013U >> uVar5) << 0x1f)) goto LAB_00047c88;
      uVar4 = (uint)pbVar2[1];
      pbVar2 = pbVar2 + 1;
    }
    uVar5 = (uVar4 & 0xffffffdf) - 0x41;
    bVar8 = 0x5e < uVar4;
    if (uVar4 != 0x5f) {
      bVar8 = 0x18 < uVar5;
    }
    if (!bVar8 || (uVar4 == 0x5f || uVar5 == 0x19)) {
LAB_00047d86:
      pbVar2 = pbVar2 + 1;
      do {
        do {
          pbVar3 = pbVar2;
          uVar4 = (uint)*pbVar3;
          uVar5 = uVar4 - 0x30;
          pbVar2 = pbVar3 + 1;
        } while ((uVar4 & 0xffffffdf) - 0x41 < 0x1a);
        bVar8 = 0x5e < uVar4;
        bVar6 = uVar4 == 0x5f;
        if (!bVar6) {
          bVar8 = 8 < uVar5;
        }
        bVar7 = uVar5 == 9;
        if (!bVar8 || (bVar6 || bVar7)) {
          uVar5 = 1;
        }
        if (bVar8 && (!bVar6 && !bVar7)) {
          uVar5 = 0;
        }
        if (uVar4 - 0x2d < 2) {
          uVar5 = uVar5 | 1;
        }
      } while (uVar5 != 0);
      if (uVar4 != 0x3a) {
joined_r0x00047dc0:
        if (param_2 == 0) {
          if (uVar4 == 0) {
            return 0;
          }
          goto LAB_00047e46;
        }
        while (uVar5 = uVar4 - 9 & 0xff, uVar5 < 0x18) {
          if (-1 < (int)((0x800013U >> uVar5) << 0x1f)) goto LAB_00047c88;
          pbVar3 = pbVar3 + 1;
          uVar4 = (uint)*pbVar3;
        }
        if (uVar4 == 0) {
          return 0;
        }
        goto LAB_00047c88;
      }
      uVar4 = (uint)pbVar3[1];
      uVar5 = (uVar4 & 0xffffffdf) - 0x41;
      bVar8 = 0x5e < uVar4;
      bVar6 = uVar4 == 0x5f;
      if (!bVar6) {
        bVar8 = 0x18 < uVar5;
      }
      bVar7 = uVar5 != 0x19;
      if (!bVar8 || (bVar6 || !bVar7)) {
        uVar4 = 1;
      }
      if (bVar8 && (!bVar6 && bVar7)) {
        uVar4 = 0;
      }
      if (!bVar8 || (bVar6 || !bVar7)) {
        pbVar2 = pbVar3 + 2;
        do {
          do {
            pbVar3 = pbVar2;
            uVar4 = (uint)*pbVar3;
            uVar5 = uVar4 - 0x30;
            pbVar2 = pbVar3 + 1;
          } while ((uVar4 & 0xffffffdf) - 0x41 < 0x1a);
          bVar8 = 0x5e < uVar4;
          bVar6 = uVar4 == 0x5f;
          if (!bVar6) {
            bVar8 = 8 < uVar5;
          }
          bVar7 = uVar5 == 9;
          if (!bVar8 || (bVar6 || bVar7)) {
            uVar5 = 1;
          }
          if (bVar8 && (!bVar6 && !bVar7)) {
            uVar5 = 0;
          }
          if (uVar4 - 0x2d < 2) {
            uVar5 = uVar5 | 1;
          }
        } while (uVar5 != 0);
        goto joined_r0x00047dc0;
      }
      uVar4 = xmlStringCurrentChar(uVar4,param_1,&local_24);
      if (param_2 == 0) goto LAB_00047e54;
    }
    else {
LAB_00047c88:
      uVar4 = xmlStringCurrentChar(0,param_1,&local_24);
    }
    while ((int)uVar4 < 0x100) {
      if (0x17 < uVar4 - 9) goto LAB_00047ca6;
      if (-1 < (int)((0x800013U >> (uVar4 - 9 & 0xff)) << 0x1f)) goto LAB_00047f4a;
      param_1 = param_1 + local_24;
      uVar4 = xmlStringCurrentChar(0,param_1,&local_24);
    }
  }
  iVar1 = xmlCharInRange(uVar4,xmlIsBaseCharGroup);
  if (iVar1 == 0) {
    bVar8 = 0x3006 < uVar4;
    if (uVar4 != 0x3007) {
      bVar8 = 0x51a4 < uVar4 - 0x4e00;
    }
    if ((bVar8 && (uVar4 != 0x3007 && uVar4 - 0x4e00 != 0x51a5)) && (8 < uVar4 - 0x3021)) {
      return 1;
    }
  }
LAB_00047cb2:
  param_1 = param_1 + local_24;
  uVar4 = xmlStringCurrentChar(0,param_1,&local_24);
  do {
    if ((int)uVar4 < 0x100) {
      if ((((0x19 < (uVar4 & 0xffffffdf) - 0x41) && (0x16 < uVar4 - 0xc0)) &&
          (0x1e < uVar4 - 0xd8 && (int)uVar4 < 0xf8)) && (9 < uVar4 - 0x30)) {
        bVar8 = 0x5e < uVar4;
        if (uVar4 != 0x5f) {
          bVar8 = uVar4 != 0x2d;
        }
        if ((bVar8 && (uVar4 != 0x5f && uVar4 != 0x2e)) && (uVar4 != 0xb7)) {
          if (uVar4 != 0x3a) goto LAB_00047ec2;
          param_1 = param_1 + local_24;
          uVar4 = xmlStringCurrentChar(0,param_1,&local_24);
          if ((int)uVar4 < 0x100) {
            if (((0x19 < (uVar4 & 0xffffffdf) - 0x41) && (0x16 < uVar4 - 0xc0)) &&
               (uVar4 != 0x5f && ((int)uVar4 < 0xf8 && 0x1e < uVar4 - 0xd8))) {
              return 1;
            }
          }
          else {
            iVar1 = xmlCharInRange(uVar4,xmlIsBaseCharGroup);
            if (iVar1 == 0) {
              bVar8 = 0x3006 < uVar4;
              if (uVar4 != 0x3007) {
                bVar8 = 0x51a4 < uVar4 - 0x4e00;
              }
              if ((bVar8 && (uVar4 != 0x3007 && uVar4 - 0x4e00 != 0x51a5)) && (8 < uVar4 - 0x3021))
              {
                return 1;
              }
            }
          }
          param_1 = param_1 + local_24;
          uVar4 = xmlStringCurrentChar(0,param_1,&local_24);
          break;
        }
      }
    }
    else {
      iVar1 = xmlCharInRange(uVar4,xmlIsBaseCharGroup);
      if (iVar1 == 0) {
        bVar8 = 0x3006 < uVar4;
        if (uVar4 != 0x3007) {
          bVar8 = 0x51a4 < uVar4 - 0x4e00;
        }
        if (((bVar8 && (uVar4 != 0x3007 && uVar4 - 0x4e00 != 0x51a5)) && (8 < uVar4 - 0x3021)) &&
           ((iVar1 = xmlCharInRange(uVar4,xmlIsDigitGroup), iVar1 == 0 &&
            ((iVar1 = xmlCharInRange(uVar4,xmlIsCombiningGroup), iVar1 == 0 &&
             (iVar1 = xmlCharInRange(uVar4,xmlIsExtenderGroup), iVar1 == 0))))))
        goto joined_r0x00048048;
      }
    }
    param_1 = param_1 + local_24;
    uVar4 = xmlStringCurrentChar(0,param_1,&local_24);
  } while( true );
LAB_00047ff2:
  if ((int)uVar4 < 0x100) {
    if (((0x19 < (uVar4 & 0xffffffdf) - 0x41) && (0x16 < uVar4 - 0xc0)) &&
       ((0x1e < uVar4 - 0xd8 && (int)uVar4 < 0xf8 && (9 < uVar4 - 0x30)))) {
      bVar8 = 0x5e < uVar4;
      if (uVar4 != 0x5f) {
        bVar8 = uVar4 != 0x2d;
      }
      if ((bVar8 && (uVar4 != 0x5f && uVar4 != 0x2e)) && (uVar4 != 0xb7)) goto LAB_00047ec2;
    }
  }
  else {
    iVar1 = xmlCharInRange(uVar4,xmlIsBaseCharGroup);
    if (iVar1 == 0) {
      bVar8 = 0x3006 < uVar4;
      if (uVar4 != 0x3007) {
        bVar8 = 0x51a4 < uVar4 - 0x4e00;
      }
      if ((((bVar8 && (uVar4 != 0x3007 && uVar4 - 0x4e00 != 0x51a5)) && (8 < uVar4 - 0x3021)) &&
          (iVar1 = xmlCharInRange(uVar4,xmlIsDigitGroup), iVar1 == 0)) &&
         ((iVar1 = xmlCharInRange(uVar4,xmlIsCombiningGroup), iVar1 == 0 &&
          (iVar1 = xmlCharInRange(uVar4,xmlIsExtenderGroup), iVar1 == 0)))) goto joined_r0x00048048;
    }
  }
  param_1 = param_1 + local_24;
  uVar4 = xmlStringCurrentChar(0,param_1,&local_24);
  goto LAB_00047ff2;
LAB_00047ec2:
  if (param_2 != 0) {
    while ((uVar4 - 9 < 0x18 && ((int)((0x800013U >> (uVar4 - 9 & 0xff)) << 0x1f) < 0))) {
      param_1 = param_1 + local_24;
      uVar4 = xmlStringCurrentChar(0,param_1,&local_24);
      if (0xff < (int)uVar4) {
        return 1;
      }
    }
  }
  goto LAB_00047d6c;
joined_r0x00048048:
  if (param_2 != 0) {
    return 1;
  }
LAB_00047d6c:
  return (uint)(uVar4 != 0);
}
