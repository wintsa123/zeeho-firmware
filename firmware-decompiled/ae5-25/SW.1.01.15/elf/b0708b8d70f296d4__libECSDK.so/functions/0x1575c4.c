// 功能：实现 DNSDigest_ConstructHMACKeyfromBase64：处理相关业务逻辑；调用 MD5_Init、MD5_Update、MD5_Final、mDNSPlatformMemZero、mDNSPlatformMemCopy，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，并访问全局量 LAB_001575f6，按多分支选择处理路径。
// 名称：DNSDigest_ConstructHMACKeyfromBase64
// 地址：0x1575c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

size_t DNSDigest_ConstructHMACKeyfromBase64(int param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint len;
  uint uVar6;
  int iVar7;
  size_t sVar8;
  bool bVar9;
  char *local_4a0;
  char *local_49c;
  byte abStack_494 [16];
  MD5_CTX MStack_484;
  byte local_428 [1028];

  iVar7 = 0;
  len = 0;
  local_49c = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
  local_4a0 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
LAB_001575f6:
  do {
    uVar2 = (uint)*param_2;
    pbVar5 = param_2 + 1;
    if (uVar2 == 0) {
      if (iVar7 != 0) {
switchD_0015795c_caseD_0:
        return 0xffffffff;
      }
LAB_00157810:
      pbVar5 = local_428;
      sVar8 = len;
      if (0x40 < (int)len) {
        sVar8 = 0x10;
        MD5_Init(&MStack_484);
        pbVar5 = abStack_494;
        MD5_Update(&MStack_484,local_428,len);
        MD5_Final(pbVar5,&MStack_484);
      }
      mDNSPlatformMemZero(param_1 + 0x1486,0x40);
      mDNSPlatformMemZero(param_1 + 0x14c6,0x40);
      mDNSPlatformMemCopy(param_1 + 0x1486,pbVar5,sVar8);
      mDNSPlatformMemCopy(param_1 + 0x14c6,pbVar5,sVar8);
      pbVar5 = (byte *)(param_1 + 0x1485);
      pbVar4 = (byte *)(param_1 + 0x14c5);
      do {
        pbVar5 = pbVar5 + 1;
        *pbVar5 = *pbVar5 ^ 0x36;
        pbVar4 = pbVar4 + 1;
        *pbVar4 = *pbVar4 ^ 0x5c;
      } while (pbVar5 != (byte *)(param_1 + 0x14c5));
      return len;
    }
    bVar9 = 0x1f < uVar2;
    if (uVar2 != 0x20) {
      bVar9 = 3 < uVar2 - 9;
    }
    if (bVar9 && (uVar2 != 0x20 && uVar2 - 9 != 4)) {
      if (uVar2 != 0x3d) {
        param_2 = pbVar5;
        if (uVar2 == 0x41) {
          pcVar3 = local_4a0;
          uVar6 = len;
          goto LAB_00157636;
        }
LAB_0015761c:
        pcVar3 = "BCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
        uVar1 = 0x42;
        while( true ) {
          uVar6 = len;
          if (uVar1 == uVar2) break;
          if (uVar1 == 0) {
            return 0xffffffff;
          }
          pcVar3 = pcVar3 + 1;
          uVar1 = (uint)(byte)*pcVar3;
        }
LAB_00157636:
        if (iVar7 == 2) goto LAB_00157716;
        if (iVar7 != 3) {
          pbVar5 = param_2;
          len = uVar6;
          if (iVar7 == 1) goto LAB_001576ac;
          goto LAB_00157644;
        }
        if (0x3ff < (int)uVar6) {
          return 0xffffffff;
        }
        pbVar5 = param_2;
        do {
          uVar2 = (uint)*pbVar5;
          len = uVar6 + 1;
          param_2 = pbVar5 + 1;
          local_428[uVar6] = (char)pcVar3 + 0x2cU | local_428[uVar6];
          if (uVar2 == 0) goto LAB_00157810;
          bVar9 = 0x1f < uVar2;
          if (uVar2 != 0x20) {
            bVar9 = 3 < uVar2 - 9;
          }
          if (bVar9 && (uVar2 != 0x20 && uVar2 - 9 != 4)) {
            iVar7 = 0;
            if (uVar2 == 0x3d) {
              return 0xffffffff;
            }
            if (uVar2 != 0x41) goto LAB_0015761c;
            pcVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
          }
          else {
            uVar2 = (uint)pbVar5[1];
            param_2 = pbVar5 + 2;
            if (uVar2 == 0) goto LAB_00157810;
            bVar9 = 0x1f < uVar2;
            if (uVar2 != 0x20) {
              bVar9 = 3 < uVar2 - 9;
            }
            if (bVar9 && (uVar2 != 0x20 && uVar2 - 9 != 4)) {
              iVar7 = 0;
              if (uVar2 == 0x3d) {
                return 0xffffffff;
              }
              if (uVar2 != 0x41) goto LAB_0015761c;
              pcVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
            }
            else {
              uVar2 = (uint)pbVar5[2];
              param_2 = pbVar5 + 3;
              if (uVar2 == 0) goto LAB_00157810;
              bVar9 = 0x1f < uVar2;
              if (uVar2 != 0x20) {
                bVar9 = 3 < uVar2 - 9;
              }
              if (!bVar9 || (uVar2 == 0x20 || uVar2 - 9 == 4)) {
                iVar7 = 0;
                goto LAB_001575f6;
              }
              iVar7 = 0;
              if (uVar2 == 0x3d) {
                return 0xffffffff;
              }
              if (uVar2 != 0x41) goto LAB_0015761c;
              pcVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
            }
          }
LAB_00157644:
          if (0x3ff < (int)len) {
            return 0xffffffff;
          }
          uVar2 = (uint)*param_2;
          local_428[len] = ((char)pcVar3 + ',') * '\x04';
          if (uVar2 == 0) {
            return 0xffffffff;
          }
          bVar9 = 0x1f < uVar2;
          if (uVar2 != 0x20) {
            bVar9 = 3 < uVar2 - 9;
          }
          pbVar5 = param_2 + 1;
          if (!bVar9 || (uVar2 == 0x20 || uVar2 - 9 == 4)) {
            uVar2 = (uint)param_2[1];
            if (uVar2 == 0) {
              return 0xffffffff;
            }
            bVar9 = 0x1f < uVar2;
            if (uVar2 != 0x20) {
              bVar9 = 3 < uVar2 - 9;
            }
            pbVar5 = param_2 + 2;
            if (!bVar9 || (uVar2 == 0x20 || uVar2 - 9 == 4)) {
              uVar2 = (uint)param_2[2];
              param_2 = param_2 + 3;
              if (uVar2 == 0) {
                return 0xffffffff;
              }
              bVar9 = 0x1f < uVar2;
              if (uVar2 != 0x20) {
                bVar9 = 3 < uVar2 - 9;
              }
              pbVar5 = param_2;
              if (!bVar9 || (uVar2 == 0x20 || uVar2 - 9 == 4)) {
                iVar7 = 1;
                goto LAB_001575f6;
              }
            }
          }
          param_2 = pbVar5;
          if (uVar2 == 0x3d) {
            return 0xffffffff;
          }
          if (uVar2 != 0x41) {
            iVar7 = 1;
            goto LAB_0015761c;
          }
          pcVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
          pbVar5 = param_2;
          uVar6 = len;
LAB_001576ac:
          len = uVar6 + 1;
          if (0x3ff < len) {
            return 0xffffffff;
          }
          uVar2 = (uint)*pbVar5;
          param_2 = pbVar5 + 1;
          local_428[uVar6] = local_428[uVar6] | (byte)((int)(pcVar3 + -0x2bebd4) >> 4);
          local_428[uVar6 + 1] = (char)(pcVar3 + -0x2bebd4) * '\x10';
          if (uVar2 == 0) {
            return 0xffffffff;
          }
          bVar9 = 0x1f < uVar2;
          if (uVar2 != 0x20) {
            bVar9 = 3 < uVar2 - 9;
          }
          uVar6 = len;
          if (!bVar9 || (uVar2 == 0x20 || uVar2 - 9 == 4)) {
            uVar2 = (uint)pbVar5[1];
            param_2 = pbVar5 + 2;
            if (uVar2 == 0) {
              return 0xffffffff;
            }
            bVar9 = 0x1f < uVar2;
            if (uVar2 != 0x20) {
              bVar9 = 3 < uVar2 - 9;
            }
            if (bVar9 && (uVar2 != 0x20 && uVar2 - 9 != 4)) {
              if (uVar2 == 0x3d) {
                uVar2 = (uint)pbVar5[2];
                pbVar4 = pbVar5 + 3;
                goto switchD_0015795c_caseD_2;
              }
              if (uVar2 == 0x41) {
                pcVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
                goto LAB_00157716;
              }
            }
            else {
              uVar2 = (uint)pbVar5[2];
              param_2 = pbVar5 + 3;
              if (uVar2 == 0) {
                return 0xffffffff;
              }
              bVar9 = 0x1f < uVar2;
              if (uVar2 != 0x20) {
                bVar9 = 3 < uVar2 - 9;
              }
              if (!bVar9 || (uVar2 == 0x20 || uVar2 - 9 == 4)) {
                iVar7 = 2;
                goto LAB_001575f6;
              }
              if (uVar2 == 0x3d) {
                pbVar4 = pbVar5 + 4;
                uVar2 = (uint)pbVar5[3];
                goto switchD_0015795c_caseD_2;
              }
              if (uVar2 == 0x41) goto LAB_00157714;
            }
LAB_001577c0:
            iVar7 = 2;
            goto LAB_0015761c;
          }
          if (uVar2 == 0x3d) {
            pbVar4 = pbVar5 + 2;
            uVar2 = (uint)pbVar5[1];
            goto switchD_0015795c_caseD_2;
          }
          if (uVar2 != 0x41) goto LAB_001577c0;
LAB_00157714:
          pcVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
LAB_00157716:
          len = uVar6 + 1;
          if (0x3ff < len) {
            return 0xffffffff;
          }
          uVar2 = (uint)*param_2;
          local_428[uVar6] = local_428[uVar6] | (byte)((int)(pcVar3 + -0x2bebd4) >> 2);
          local_428[uVar6 + 1] = (char)(pcVar3 + -0x2bebd4) * '@';
          if (uVar2 == 0) {
            return 0xffffffff;
          }
          bVar9 = 0x1f < uVar2;
          if (uVar2 != 0x20) {
            bVar9 = 3 < uVar2 - 9;
          }
          if (!bVar9 || (uVar2 == 0x20 || uVar2 - 9 == 4)) {
            uVar2 = (uint)param_2[1];
            if (uVar2 == 0) {
              return 0xffffffff;
            }
            bVar9 = 0x1f < uVar2;
            if (uVar2 != 0x20) {
              bVar9 = 3 < uVar2 - 9;
            }
            if (!bVar9 || (uVar2 == 0x20 || uVar2 - 9 == 4)) {
              uVar2 = (uint)param_2[2];
              if (uVar2 == 0) {
                return 0xffffffff;
              }
              bVar9 = 0x1f < uVar2;
              if (uVar2 != 0x20) {
                bVar9 = 3 < uVar2 - 9;
              }
              if (!bVar9 || (uVar2 == 0x20 || uVar2 - 9 == 4)) {
                iVar7 = 3;
                pbVar5 = param_2 + 3;
                goto LAB_0015776c;
              }
              pbVar5 = param_2 + 3;
              if (uVar2 == 0x3d) {
                pbVar4 = param_2 + 4;
                uVar2 = (uint)param_2[3];
                goto switchD_0015795c_caseD_3;
              }
            }
            else {
              pbVar5 = param_2 + 2;
              if (uVar2 == 0x3d) {
                uVar2 = (uint)param_2[2];
                pbVar4 = param_2 + 3;
                goto switchD_0015795c_caseD_3;
              }
            }
          }
          else {
            pbVar5 = param_2 + 1;
            if (uVar2 == 0x3d) {
              pbVar4 = param_2 + 2;
              uVar2 = (uint)param_2[1];
              goto switchD_0015795c_caseD_3;
            }
          }
          param_2 = pbVar5;
          if (uVar2 != 0x41) goto code_r0x00157756;
          pcVar3 = local_49c;
          pbVar5 = param_2;
          uVar6 = len;
        } while( true );
      }
      pbVar4 = param_2 + 2;
      uVar2 = (uint)param_2[1];
      switch(iVar7) {
      case 0:
      case 1:
        goto switchD_0015795c_caseD_0;
      case 2:
switchD_0015795c_caseD_2:
        while( true ) {
          if (uVar2 == 0) {
            return 0xffffffff;
          }
          bVar9 = 0x1f < uVar2;
          if (uVar2 != 0x20) {
            bVar9 = 3 < uVar2 - 9;
          }
          if (bVar9 && (uVar2 != 0x20 && uVar2 - 9 != 4)) break;
          uVar2 = (uint)*pbVar4;
          pbVar4 = pbVar4 + 1;
        }
        if (uVar2 != 0x3d) {
          return 0xffffffff;
        }
        uVar2 = (uint)*pbVar4;
        pbVar4 = pbVar4 + 1;
      case 3:
switchD_0015795c_caseD_3:
        if (uVar2 != 0) {
          bVar9 = 0x1f < uVar2;
          if (uVar2 != 0x20) {
            bVar9 = 3 < uVar2 - 9;
          }
          if (bVar9 && (uVar2 != 0x20 && uVar2 - 9 != 4)) {
            return 0xffffffff;
          }
          while( true ) {
            uVar2 = (uint)*pbVar4;
            if (uVar2 == 0) break;
            bVar9 = 0x1f < uVar2;
            if (uVar2 != 0x20) {
              bVar9 = 3 < uVar2 - 9;
            }
            pbVar4 = pbVar4 + 1;
            if (bVar9 && (uVar2 != 0x20 && uVar2 - 9 != 4)) {
              return 0xffffffff;
            }
          }
        }
        if (local_428[len] != 0) {
          return 0xffffffff;
        }
        break;
      default:
      }
      goto LAB_00157810;
    }
LAB_0015776c:
    param_2 = pbVar5;
  } while( true );
code_r0x00157756:
  iVar7 = 3;
  goto LAB_0015761c;
}
