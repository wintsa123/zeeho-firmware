// 功能：实现 putRData：设置、写入或发送数据；调用 debugf_、mDNSPlatformMemCopy、putDomainNameAsLabels、LogMsgWithLevel，使用字符串 "putRData: Illegal length %d for kDNSType_AAAA"，并访问全局量 LAB_00153422，根据条件分支处理。
// 名称：putRData
// 地址：0x153094
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 * putRData(undefined4 param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  short sVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  undefined4 uVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int iVar14;
  short *psVar15;
  undefined1 *puVar16;
  short *psVar17;
  uint uVar18;

  uVar1 = *(ushort *)(param_4 + 2);
  iVar14 = *(int *)(param_4 + 0x20);
  if (0x14 < uVar1) {
    if (uVar1 == 0x24) {
LAB_00153422:
      if (param_3 < param_2 + 3) {
        return (undefined1 *)0x0;
      }
      uVar2 = *(undefined2 *)(iVar14 + 4);
      iVar7 = iVar14 + 6;
      param_2[1] = (char)uVar2;
      *param_2 = (char)((ushort)uVar2 >> 8);
      param_2 = param_2 + 2;
      goto LAB_000e8220;
    }
    if (uVar1 < 0x25) {
      if (uVar1 == 0x1c) {
        if (*(short *)(param_4 + 0xc) != 0x10) {
          debugf_("putRData: Illegal length %d for kDNSType_AAAA",*(short *)(param_4 + 0xc));
          return (undefined1 *)0x0;
        }
        if (param_3 < param_2 + 0x10) {
          return (undefined1 *)0x0;
        }
        mDNSPlatformMemCopy(param_2,iVar14 + 4);
        return param_2 + 0x10;
      }
      if (uVar1 < 0x1d) {
        if (uVar1 == 0x15) goto LAB_00153422;
        if (uVar1 == 0x1a) {
          if (param_3 < param_2 + 5) {
            return (undefined1 *)0x0;
          }
          uVar2 = *(undefined2 *)(iVar14 + 4);
          param_2[1] = (char)uVar2;
          *param_2 = (char)((ushort)uVar2 >> 8);
          param_2 = (undefined1 *)putDomainNameAsLabels(param_1,param_2 + 2,param_3,iVar14 + 6);
          if (param_2 == (undefined1 *)0x0) {
            return (undefined1 *)0x0;
          }
          iVar7 = iVar14 + 0x106;
LAB_001530ea:
          goto LAB_000e8220;
        }
      }
      else {
        if (uVar1 == 0x1d) goto LAB_00153382;
        if (uVar1 == 0x21) {
          if (param_3 < param_2 + 7) {
            return (undefined1 *)0x0;
          }
          iVar7 = iVar14 + 10;
          *param_2 = (char)((ushort)*(undefined2 *)(iVar14 + 4) >> 8);
          param_2[1] = (char)*(undefined2 *)(iVar14 + 4);
          param_2[2] = (char)((ushort)*(undefined2 *)(iVar14 + 6) >> 8);
          param_2[3] = (char)*(undefined2 *)(iVar14 + 6);
          param_2[4] = *(undefined1 *)(iVar14 + 8);
          param_2[5] = *(undefined1 *)(iVar14 + 9);
          param_2 = param_2 + 6;
          goto LAB_000e8220;
        }
      }
    }
    else {
      if (uVar1 == 0x2f) {
        pcVar10 = (char *)(iVar14 + 0x24);
        iVar7 = 0x20;
        do {
          pcVar10 = pcVar10 + -1;
          iVar6 = iVar7 + -1;
          if (*pcVar10 != '\0') {
            puVar11 = (undefined1 *)
                      putDomainNameAsLabels(param_1,param_2,param_3,*(undefined4 *)(param_4 + 0x1c))
            ;
            if (puVar11 == (undefined1 *)0x0) {
              return (undefined1 *)0x0;
            }
            if (param_3 < puVar11 + iVar7 + 2) {
              return (undefined1 *)0x0;
            }
            *puVar11 = 0;
            puVar16 = (undefined1 *)(iVar14 + 3);
            puVar11[1] = (char)iVar7;
            puVar12 = puVar11 + 2;
            do {
              puVar16 = puVar16 + 1;
              puVar13 = puVar12 + 1;
              *puVar12 = *puVar16;
              puVar12 = puVar13;
            } while ((int)puVar13 - (int)(puVar11 + 2) < iVar7);
            return puVar13;
          }
          iVar7 = iVar6;
        } while (iVar6 != 0);
        iVar7 = *(int *)(param_4 + 0x1c);
        goto LAB_000e8220;
      }
      if (uVar1 < 0x30) {
        if (uVar1 == 0x27) goto LAB_0015340a;
        if (uVar1 == 0x29) {
          psVar17 = (short *)(iVar14 + 4);
          psVar15 = (short *)(iVar14 + *(ushort *)(param_4 + 0xc) + 4);
          if (psVar17 < psVar15) {
            iVar14 = 0;
            psVar8 = psVar17;
            do {
              sVar3 = *psVar8;
              if (sVar3 == 1) {
                iVar7 = 0x16;
              }
              else if (sVar3 == 2) {
                iVar7 = 8;
              }
              else if (sVar3 == 4) {
                if ((psVar8[3] == psVar8[6]) && (psVar8[4] == psVar8[7])) {
                  if (psVar8[5] == psVar8[8]) {
                    iVar7 = 0xc;
                  }
                  else {
                    iVar7 = 0x12;
                  }
                }
                else {
                  iVar7 = 0x12;
                }
              }
              else {
                iVar7 = 0x10000;
              }
              psVar8 = psVar8 + 0xc;
              iVar14 = iVar14 + iVar7;
            } while (psVar8 < psVar15);
            if (param_2 + iVar14 <= param_3) {
              do {
                sVar3 = *psVar17;
                if (sVar3 == 1) {
                  uVar5 = 0x12;
                  uVar4 = 0;
                  uVar18 = 0x16;
                }
                else if (sVar3 == 2) {
                  uVar5 = 4;
                  uVar4 = 0;
                  uVar18 = 8;
                }
                else if (sVar3 == 4) {
                  if ((psVar17[3] == psVar17[6]) && (psVar17[4] == psVar17[7])) {
                    uVar4 = 0;
                    if (psVar17[5] == psVar17[8]) {
                      uVar5 = 8;
                      uVar18 = 0xc;
                    }
                    else {
                      uVar5 = 0xe;
                      uVar18 = 0x12;
                    }
                  }
                  else {
                    uVar5 = 0xe;
                    uVar4 = 0;
                    uVar18 = 0x12;
                  }
                }
                else {
                  uVar5 = 0xfc;
                  uVar4 = 0xff;
                  uVar18 = 0x10000;
                }
                param_2[1] = (char)sVar3;
                param_2[2] = uVar4;
                *param_2 = (char)((ushort)sVar3 >> 8);
                param_2[3] = uVar5;
                sVar3 = *psVar17;
                if (sVar3 == 2) {
                  uVar9 = *(undefined4 *)(psVar17 + 2);
                  puVar11 = param_2 + 8;
                  param_2[7] = (char)uVar9;
                  param_2[4] = (char)((uint)uVar9 >> 0x18);
                  param_2[5] = (char)((uint)uVar9 >> 0x10);
                  param_2[6] = (char)((uint)uVar9 >> 8);
                }
                else if (sVar3 == 4) {
                  param_2[4] = (char)psVar17[2];
                  param_2[5] = *(undefined1 *)((int)psVar17 + 5);
                  mDNSPlatformMemCopy(param_2 + 6,psVar17 + 3);
                  puVar11 = param_2 + 0xc;
                  if (0x11 < uVar18) {
                    mDNSPlatformMemCopy(puVar11,psVar17 + 6,6);
                    puVar11 = param_2 + 0x12;
                    if (uVar18 != 0x12) {
                      mDNSPlatformMemCopy(puVar11,psVar17 + 9,uVar18 - 0x12);
                      puVar11 = puVar11 + (uVar18 - 0x12);
                    }
                  }
                }
                else if (sVar3 == 1) {
                  sVar3 = psVar17[2];
                  puVar11 = param_2 + 0x16;
                  param_2[5] = (char)sVar3;
                  param_2[4] = (char)((ushort)sVar3 >> 8);
                  sVar3 = psVar17[3];
                  param_2[7] = (char)sVar3;
                  param_2[6] = (char)((ushort)sVar3 >> 8);
                  sVar3 = psVar17[4];
                  param_2[9] = (char)sVar3;
                  param_2[8] = (char)((ushort)sVar3 >> 8);
                  mDNSPlatformMemCopy(param_2 + 10,psVar17 + 6);
                  uVar9 = *(undefined4 *)(psVar17 + 10);
                  param_2[0x15] = (char)uVar9;
                  param_2[0x12] = (char)((uint)uVar9 >> 0x18);
                  param_2[0x13] = (char)((uint)uVar9 >> 0x10);
                  param_2[0x14] = (char)((uint)uVar9 >> 8);
                }
                else {
                  puVar11 = param_2 + 4;
                }
                psVar17 = psVar17 + 0xc;
                param_2 = puVar11;
              } while (psVar17 < psVar15);
              return puVar11;
            }
          }
          else if (param_2 <= param_3) {
            return param_2;
          }
          LogMsgWithLevel(0,"ERROR: putOptRData - out of space");
          return (undefined1 *)0x0;
        }
      }
      else if ((uVar1 == 0x31) || (uVar1 == 0xfa)) goto LAB_00153382;
    }
    goto LAB_00153378;
  }
  if (0x12 < uVar1) goto LAB_00153382;
  if (uVar1 == 0xc) {
LAB_0015340a:
    iVar7 = iVar14 + 4;
LAB_000e8220:
    puVar11 = (undefined1 *)putDomainNameAsLabels(param_1,param_2,param_3,iVar7);
    return puVar11;
  }
  if (uVar1 < 0xd) {
    if (uVar1 == 5) goto LAB_0015340a;
    if (uVar1 < 6) {
      if (uVar1 == 1) {
        if (*(short *)(param_4 + 0xc) == 4) {
          puVar11 = param_2 + 4;
          if (param_3 < puVar11) {
            return (undefined1 *)0x0;
          }
          *param_2 = *(undefined1 *)(iVar14 + 4);
          param_2[1] = *(undefined1 *)(iVar14 + 5);
          param_2[2] = *(undefined1 *)(iVar14 + 6);
          param_2[3] = *(undefined1 *)(iVar14 + 7);
        }
        else {
          puVar11 = (undefined1 *)0x0;
          debugf_("putRData: Illegal length %d for kDNSType_A");
        }
        return puVar11;
      }
      if (uVar1 == 2) goto LAB_0015340a;
    }
    else {
      if (uVar1 == 6) {
        iVar7 = putDomainNameAsLabels();
        if (iVar7 == 0) {
          return (undefined1 *)0x0;
        }
        puVar11 = (undefined1 *)putDomainNameAsLabels(param_1,iVar7,param_3,iVar14 + 0x104);
        if (puVar11 == (undefined1 *)0x0) {
          return (undefined1 *)0x0;
        }
        if (param_3 < puVar11 + 0x14) {
          return (undefined1 *)0x0;
        }
        uVar9 = *(undefined4 *)(iVar14 + 0x204);
        puVar11[3] = (char)uVar9;
        *puVar11 = (char)((uint)uVar9 >> 0x18);
        puVar11[1] = (char)((uint)uVar9 >> 0x10);
        puVar11[2] = (char)((uint)uVar9 >> 8);
        uVar9 = *(undefined4 *)(iVar14 + 0x208);
        puVar11[7] = (char)uVar9;
        puVar11[4] = (char)((uint)uVar9 >> 0x18);
        puVar11[5] = (char)((uint)uVar9 >> 0x10);
        puVar11[6] = (char)((uint)uVar9 >> 8);
        uVar9 = *(undefined4 *)(iVar14 + 0x20c);
        puVar11[0xb] = (char)uVar9;
        puVar11[8] = (char)((uint)uVar9 >> 0x18);
        puVar11[9] = (char)((uint)uVar9 >> 0x10);
        puVar11[10] = (char)((uint)uVar9 >> 8);
        uVar9 = *(undefined4 *)(iVar14 + 0x210);
        puVar11[0xf] = (char)uVar9;
        puVar11[0xc] = (char)((uint)uVar9 >> 0x18);
        puVar11[0xd] = (char)((uint)uVar9 >> 0x10);
        puVar11[0xe] = (char)((uint)uVar9 >> 8);
        uVar9 = *(undefined4 *)(iVar14 + 0x214);
        puVar11[0x13] = (char)uVar9;
        puVar11[0x10] = (char)((uint)uVar9 >> 0x18);
        puVar11[0x11] = (char)((uint)uVar9 >> 0x10);
        puVar11[0x12] = (char)((uint)uVar9 >> 8);
        return puVar11 + 0x14;
      }
      if (uVar1 == 10) goto LAB_00153382;
    }
  }
  else {
    if (uVar1 == 0x10) goto LAB_00153382;
    if (uVar1 < 0x11) {
      if (uVar1 == 0xd) goto LAB_00153382;
      if (uVar1 == 0xf) goto LAB_00153422;
    }
    else {
      if (uVar1 == 0x11) {
        param_2 = (undefined1 *)putDomainNameAsLabels();
        if (param_2 == (undefined1 *)0x0) {
          return (undefined1 *)0x0;
        }
        iVar7 = iVar14 + 0x104;
        goto LAB_001530ea;
      }
      if (uVar1 == 0x12) goto LAB_00153422;
    }
  }
LAB_00153378:
  debugf_("putRData: Warning! Writing unknown resource type %d as raw data",uVar1);
LAB_00153382:
  if (param_3 < param_2 + *(ushort *)(param_4 + 0xc)) {
    return (undefined1 *)0x0;
  }
  mDNSPlatformMemCopy(param_2,iVar14 + 4);
  return param_2 + *(ushort *)(param_4 + 0xc);
}
