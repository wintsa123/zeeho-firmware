// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memchr、thunk_FUN_00023ad8、FUN_00023c6c、FUN_00023c74、FUN_0002d7a0，使用字符串 "Received HTTP/0.9 when not allowed"，并访问全局量 LAB_000312ce，根据条件分支处理。
// 名称：FUN_00030b50
// 地址：0x30b50
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00030b50(int param_1,int param_2,size_t *param_3,char *param_4)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  byte bVar11;
  size_t sVar12;
  size_t sVar13;
  int iVar14;
  char *pcVar15;
  char *pcVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;

  sVar12 = *param_3;
  pcVar15 = *(char **)(param_1 + 200);
  iVar14 = param_1 + 0x7c8;
  sVar13 = sVar12;
  pcVar16 = pcVar15;
  do {
    pvVar2 = memchr(pcVar16,10,sVar13);
    if (pvVar2 == (void *)0x0) {
      iVar3 = thunk_FUN_00023ad8(iVar14,pcVar16,sVar13);
      if ((iVar3 == 0) && (*(int *)(param_1 + 0xc4) == 0)) {
        uVar4 = FUN_00023c6c(iVar14);
        uVar5 = FUN_00023c74(iVar14);
        iVar14 = FUN_0002d7a0(param_1,*(undefined4 *)(param_2 + 0x1b4),uVar4,uVar5);
        if (iVar14 == 2) {
          *(undefined4 *)(param_1 + 0xc0) = 2;
          *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) & 0xfe;
          FUN_0001e740(param_2);
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x679) << 0x1a)) {
LAB_000312ce:
            iVar3 = 1;
            FUN_00020dc4(param_1,"Received HTTP/0.9 when not allowed");
          }
        }
      }
      return iVar3;
    }
    *param_3 = sVar13 - ((int)pvVar2 + (1 - (int)pcVar16));
    *(int *)(param_1 + 200) = (int)pvVar2 + 1;
    iVar3 = thunk_FUN_00023ad8(iVar14,pcVar16,((int)pvVar2 + 1) - (int)pcVar16);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (*(int *)(param_1 + 0xc4) == 0) {
      uVar4 = FUN_00023c6c(iVar14);
      uVar5 = FUN_00023c74(iVar14);
      iVar3 = FUN_0002d7a0(param_1,*(undefined4 *)(param_2 + 0x1b4),uVar4,uVar5);
      if (iVar3 == 2) {
        FUN_0001e740(param_2,2);
        if ((int)((uint)*(byte *)(param_1 + 0x679) << 0x1a) < 0) {
          *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) & 0xfe;
          if (*param_3 == 0) {
            *(undefined4 *)(param_1 + 0xc0) = 2;
            *param_3 = sVar12;
            *(char **)(param_1 + 200) = pcVar15;
            return 0;
          }
          *(undefined4 *)(param_1 + 0xc0) = 1;
          return 0;
        }
        goto LAB_000312ce;
      }
    }
    pcVar6 = (char *)FUN_00023c6c(iVar14);
    if (*pcVar6 == '\r' || *pcVar6 == '\n') {
      iVar3 = *(int *)(param_1 + 0xd8);
      if (iVar3 - 100U < 100) {
        if (iVar3 == 100) {
          *(undefined4 *)(param_1 + 0xc4) = 0;
          bVar11 = *(byte *)(param_1 + 0x116) | 1;
          *(byte *)(param_1 + 0x116) = bVar11;
          if (*(int *)(param_1 + 0xe8) != 0) {
            *(undefined4 *)(param_1 + 0xe8) = 0;
            *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 2;
            thunk_FUN_00038c60(param_1);
            uVar7 = (uint)*(byte *)(param_1 + 0x116);
            goto LAB_00030c2c;
          }
LAB_00031186:
          uVar7 = (uint)bVar11;
          goto LAB_00030c2c;
        }
        if (iVar3 == 0x65) {
          if (*(int *)(param_1 + 0xec) == 2) {
            FUN_00020e30(param_1,"Received 101, Switching to HTTP/2");
            *(undefined4 *)(param_1 + 0xec) = 3;
            *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) | 1;
            *(undefined4 *)(param_1 + 0xc4) = 0;
            return 1;
          }
          bVar11 = *(byte *)(param_1 + 0x116) & 0xfe;
          *(byte *)(param_1 + 0x116) = bVar11;
          goto LAB_00031186;
        }
        *(undefined4 *)(param_1 + 0xc4) = 0;
        uVar7 = *(byte *)(param_1 + 0x116) | 1;
        *(char *)(param_1 + 0x116) = (char)uVar7;
        if (-1 < (int)(uVar7 << 0x1f)) goto LAB_00030f3e;
LAB_00030c32:
        bVar11 = *(byte *)(param_2 + 0x1b0);
joined_r0x00030f50:
        if ((int)((uint)bVar11 << 0x19) < 0) {
          iVar3 = *(int *)(param_1 + 0xd8);
LAB_00030c40:
          if (iVar3 == 0x191) {
            iVar3 = *(int *)(param_2 + 0x1e4);
          }
          else {
            if (iVar3 != 0x197) {
              uVar7 = iVar3 - 100;
              goto LAB_00030c58;
            }
            iVar3 = *(int *)(param_2 + 0x1e8);
          }
          if (iVar3 != 2) goto LAB_000310e2;
          FUN_00020e30(param_1,"Connection closure while negotiating auth (HTTP 1.0?)");
          *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) | 0x20;
          uVar7 = *(int *)(param_1 + 0xd8) - 100;
        }
        else {
          uVar7 = *(int *)(param_1 + 0xd8) - 100;
        }
LAB_00030c58:
        bVar10 = *(byte *)(param_1 + 0x676) & 1;
        bVar11 = bVar10 | 2;
        if (uVar7 < 100) {
          bVar11 = bVar10 | 0x12;
        }
      }
      else {
        *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) & 0xfe;
        if (*(int *)(param_1 + 0x84) != -1 || *(int *)(param_1 + 0x80) != -1) {
          uVar7 = 0;
LAB_00030c2c:
          if ((int)(uVar7 << 0x1f) < 0) goto LAB_00030c32;
LAB_00030f3e:
          iVar3 = FUN_00030adc(param_1);
          if (iVar3 != 0) {
            return iVar3;
          }
          bVar11 = *(byte *)(param_2 + 0x1b0);
          goto joined_r0x00030f50;
        }
        uVar7 = (uint)*(byte *)(param_1 + 0x116);
        if ((int)(uVar7 << 0x1a) < 0) goto LAB_00030c2c;
        if ((int)((uint)*(byte *)(param_2 + 0x1b0) << 0x19) < 0) {
          if (-1 < (int)(uVar7 << 0x1f)) goto LAB_00030f3e;
          goto LAB_00030c40;
        }
        if (((*(char *)(param_2 + 0x315) == '\v') &&
            (-1 < *(int *)(*(int *)(param_2 + 0x1b4) + 0x44) << 0xd)) &&
           (*(char *)(param_1 + 0xb96) != '\x05')) {
          FUN_00020e30(param_1,"no chunk, no close, no size. Assume close to signal end");
          FUN_0001e740(param_2,2);
          uVar7 = (uint)*(byte *)(param_1 + 0x116);
          goto LAB_00030c2c;
        }
        if (-1 < (int)(uVar7 << 0x1f)) goto LAB_00030f3e;
LAB_000310e2:
        bVar11 = *(byte *)(param_1 + 0x676) & 1 | 2;
      }
      uVar4 = FUN_00023c74(iVar14);
      uVar5 = FUN_00023c6c(iVar14);
      iVar3 = FUN_000400e4(param_1,bVar11,uVar5,uVar4);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar19 = VectorShiftRight(CONCAT44(uVar4,uVar4),0x20);
      uVar18 = VectorAdd(uVar19,*(undefined8 *)(param_1 + 0xa0),8);
      uVar19 = VectorAdd(*(undefined8 *)(param_1 + 3000),uVar19,8);
      *(undefined8 *)(param_1 + 3000) = uVar19;
      *(undefined8 *)(param_1 + 0xa0) = uVar18;
      iVar3 = FUN_0002d2e0(param_1);
      if (iVar3 != 0) {
        FUN_00020dc4(param_1,"The requested URL returned error: %d",*(undefined4 *)(param_1 + 0xd8))
        ;
        return 0x16;
      }
      if (99 < *(int *)(param_1 + 0xd8) - 100U) {
        uVar18 = 0;
      }
      *(undefined8 *)(param_1 + 0xa8) = uVar18;
      iVar3 = FUN_0002dc9c(param_1);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (299 < *(int *)(param_1 + 0xd8)) {
        if ((*(uint *)(param_2 + 0x1b0) & 0x10040) == 0) {
          if (-1 < (int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1c)) {
            if (3 < *(byte *)(param_1 + 0xb96) - 1) goto LAB_00030d10;
            thunk_FUN_00038c60(param_1,0);
            if (-1 < (int)((uint)*(byte *)(param_1 + 0x116) << 0x1d)) {
              if ((*(int *)(param_1 + 0xd8) == 0x1a1) && (*(char *)(param_1 + 0xb98) < '\0')) {
                FUN_00020e30(param_1,"Got 417 while waiting for a 100");
                *(byte *)(param_1 + 0xb99) = *(byte *)(param_1 + 0xb99) | 1;
                uVar5 = (*DAT_0007587c)(*(undefined4 *)(param_1 + 0xaf4));
                *(undefined4 *)(param_1 + 0x100) = uVar5;
                FUN_00049934(param_1,param_1 + 0x80);
              }
              else if ((int)((uint)*(byte *)(param_1 + 0x675) << 0x1b) < 0) {
                FUN_00020e30(param_1,"HTTP error before end of send, keep sending");
                if (*(int *)(param_1 + 0xe8) != 0) {
                  *(undefined4 *)(param_1 + 0xe8) = 0;
                  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 2;
                }
              }
              else {
                FUN_00020e30(param_1,"HTTP error before end of send, stop sending");
                FUN_0001e740(param_2,2);
                iVar3 = FUN_00049934(param_1,param_1 + 0x80);
                if (iVar3 != 0) {
                  return iVar3;
                }
                *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) | 4;
                if (*(char *)(param_1 + 0xb98) < '\0') {
                  *(undefined4 *)(param_1 + 0xe8) = 3;
                }
              }
            }
            goto LAB_00031074;
          }
        }
        else {
LAB_00031074:
          if (-1 < (int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1c)) goto LAB_00030d10;
        }
        if (*(int *)(param_2 + 0x1c8) != -1) {
          FUN_00020e30(param_1,"Keep sending data to get tossed away");
          *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 2;
        }
      }
LAB_00030d10:
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x116) << 0x1f)) {
        if (((int)((uint)*(byte *)(param_1 + 0x117) << 0x1d) < 0) ||
           (((*(int *)(*(int *)(param_2 + 0x1b4) + 0x44) << 0xd < 0 &&
             (*(int *)(param_1 + 0x61c) == 2)) && (*(int *)(param_1 + 0x84) < 0)))) {
          iVar14 = *(int *)(param_1 + 0x88);
          iVar3 = *(int *)(param_1 + 0x8c);
          *param_4 = '\x01';
          if (iVar3 == 0 && iVar14 == 0) goto LAB_00030d32;
        }
        else if (*(int *)(param_1 + 0x8c) == 0 && *(int *)(param_1 + 0x88) == 0) {
LAB_00030d32:
          *param_4 = '\x01';
        }
        else if (*param_4 == '\0') goto LAB_00030d44;
        *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) & 0xfffffffe;
LAB_00030d44:
        FUN_00020d40(param_1,1,pcVar16,uVar4);
        return 0;
      }
      FUN_00023bd0(iVar14);
    }
    else {
      iVar3 = *(int *)(param_1 + 0xc4);
      *(int *)(param_1 + 0xc4) = iVar3 + 1;
      if (iVar3 == 0) {
        uVar7 = *(uint *)(*(int *)(param_2 + 0x1b4) + 0x44);
        if ((uVar7 & 3) == 0) {
          if (-1 < (int)(uVar7 << 0xd)) goto LAB_00031256;
          cVar1 = *pcVar6;
          pcVar16 = pcVar6;
          while ((cVar1 != '\0' && (cVar1 == '\t' || cVar1 == ' '))) {
            pcVar16 = pcVar16 + 1;
            cVar1 = *pcVar16;
          }
          iVar3 = strncmp(pcVar16,"RTSP/",5);
          if (iVar3 != 0) goto LAB_00031256;
          if (9 < (byte)pcVar16[5] - 0x30) {
            return 8;
          }
          if (pcVar16[6] != '.') {
            return 8;
          }
          if (9 < (byte)pcVar16[7] - 0x30) {
            return 8;
          }
          if (pcVar16[8] != '\t' && pcVar16[8] != ' ') {
            return 8;
          }
          if (9 < ((byte)pcVar16[9] - 0x30 & 0xff)) {
            return 8;
          }
          if (9 < ((byte)pcVar16[10] - 0x30 & 0xff)) {
            return 8;
          }
          if (9 < ((byte)pcVar16[0xb] - 0x30 & 0xff)) {
            return 8;
          }
          *(uint *)(param_1 + 0xd8) =
               ((byte)pcVar16[9] - 0x30) * 100 + ((byte)pcVar16[10] - 0x30) * 10 +
               ((byte)pcVar16[0xb] - 0x30);
          uVar7 = (uint)(byte)pcVar16[0xc];
          bVar17 = 0x1f < uVar7;
          if (uVar7 != 0x20) {
            bVar17 = 3 < uVar7 - 9;
          }
          if (bVar17 && (uVar7 != 0x20 && uVar7 - 9 != 4)) {
            return 8;
          }
          *(undefined1 *)(param_2 + 0x315) = 0xb;
        }
        else {
          cVar1 = *pcVar6;
          pcVar16 = pcVar6;
          while ((cVar1 != '\0' && (cVar1 == '\t' || cVar1 == ' '))) {
            pcVar16 = pcVar16 + 1;
            cVar1 = *pcVar16;
          }
          iVar3 = strncmp(pcVar16,"HTTP/",5);
          if (iVar3 == 0) {
            uVar7 = (uint)(byte)pcVar16[5];
            if (uVar7 == 0x31) {
              if ((((pcVar16[6] != '.') || (bVar11 = pcVar16[7], 1 < bVar11 - 0x30)) ||
                  (pcVar16[8] != '\t' && pcVar16[8] != ' ')) ||
                 (((9 < ((byte)pcVar16[9] - 0x30 & 0xff) || (9 < ((byte)pcVar16[10] - 0x30 & 0xff)))
                  || (9 < ((byte)pcVar16[0xb] - 0x30 & 0xff))))) {
LAB_00031248:
                FUN_00020dc4(param_1,"Unsupported HTTP/1 subversion in response");
                return 1;
              }
              iVar3 = ((byte)pcVar16[9] - 0x30) * 100 + ((byte)pcVar16[10] - 0x30) * 10 +
                      ((byte)pcVar16[0xb] - 0x30);
              *(int *)(param_1 + 0xd8) = iVar3;
              uVar7 = (uint)(byte)pcVar16[0xc];
              bVar17 = 0x1f < uVar7;
              if (uVar7 != 0x20) {
                bVar17 = 3 < uVar7 - 9;
              }
              if (bVar17 && (uVar7 != 0x20 && uVar7 - 9 != 4)) goto LAB_00031248;
              if (iVar3 < 100) {
LAB_00031420:
                FUN_00020dc4(param_1,"Unsupported response code in HTTP response");
                return 1;
              }
              iVar3 = bVar11 - 0x26;
LAB_00031230:
              *(char *)(param_2 + 0x315) = (char)iVar3;
              if ((*(int *)(param_1 + 0xec) != 3) ||
                 (FUN_00020e30(param_1,"Lying server, not serving HTTP/2"),
                 *(byte *)(param_2 + 0x315) < 0x14)) {
                **(undefined4 **)(param_2 + 0x2e8) = 0xffffffff;
              }
              goto LAB_00030e16;
            }
            if (1 < uVar7 - 0x32) {
              FUN_00020dc4(param_1,"Unsupported HTTP version in response");
              return 1;
            }
            if (pcVar16[6] == ' ' || pcVar16[6] == '\t') {
              iVar3 = (uVar7 - 0x30) * 10;
              if (((((byte)pcVar16[7] - 0x30 & 0xff) < 10) &&
                  (((byte)pcVar16[8] - 0x30 & 0xff) < 10)) &&
                 (((byte)pcVar16[9] - 0x30 & 0xff) < 10)) {
                iVar9 = ((byte)pcVar16[7] - 0x30) * 100 + ((byte)pcVar16[8] - 0x30) * 10 +
                        ((byte)pcVar16[9] - 0x30);
                *(int *)(param_1 + 0xd8) = iVar9;
                uVar8 = (uint)(byte)pcVar16[10];
                bVar17 = 0x1f < uVar8;
                if (uVar8 != 0x20) {
                  bVar17 = 3 < uVar8 - 9;
                }
                if (!bVar17 || (uVar8 == 0x20 || uVar8 - 9 == 4)) {
                  if (iVar9 < 100) goto LAB_00031420;
                  if (1 < iVar3 - 10U) {
                    FUN_00020dc4(param_1,"Unsupported HTTP version (%u.%d) in response",uVar7 - 0x30
                                 ,0);
                    return 1;
                  }
                  goto LAB_00031230;
                }
              }
            }
          }
          uVar4 = FUN_00023c6c(iVar14);
          uVar5 = FUN_00023c74(iVar14);
          iVar3 = FUN_0002d744(*(undefined4 *)(param_1 + 0x47c),uVar4,uVar5);
          if (iVar3 != 1) {
LAB_00031256:
            *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) & 0xfe;
            return 0;
          }
          *(undefined4 *)(param_1 + 0xd8) = 200;
          *(undefined1 *)(param_2 + 0x315) = 10;
        }
LAB_00030e16:
        iVar3 = FUN_000309fc(param_1,param_2);
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar7 = 6;
      }
      else {
        uVar7 = 2;
      }
      pcVar16 = (char *)FUN_00023c6c(iVar14);
      sVar13 = FUN_00023c74(iVar14);
      pvVar2 = memchr(pcVar16,0,sVar13);
      if (pvVar2 != (void *)0x0) {
        FUN_00020dc4(param_1,"Nul byte in header");
        return 8;
      }
      if (((1 < *(int *)(param_1 + 0xc4)) &&
          (*(int *)(param_1 + 0xc4) == 2 || *pcVar16 != '\t' && *pcVar16 != ' ')) &&
         (pvVar2 = memchr(pcVar16,0x3a,sVar13), pvVar2 == (void *)0x0)) {
        FUN_00020dc4(param_1,"Header without colon");
        return 8;
      }
      iVar3 = FUN_00030348(param_1,param_2,pcVar6);
      if (iVar3 != 0) {
        return iVar3;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x676) << 0x1f) < 0) {
        uVar7 = uVar7 | 1;
      }
      if (*(int *)(param_1 + 0xd8) - 100U < 100) {
        uVar7 = uVar7 | 0x10;
      }
      uVar4 = FUN_00023c74(iVar14);
      FUN_00020d40(param_1,1,pcVar6,uVar4);
      uVar4 = FUN_00023c74(iVar14);
      iVar3 = FUN_000400e4(param_1,uVar7,pcVar6,uVar4);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar7 = FUN_00023c74(iVar14);
      uVar8 = *(uint *)(param_1 + 3000);
      *(uint *)(param_1 + 3000) = uVar8 + uVar7;
      *(uint *)(param_1 + 0xbbc) = *(int *)(param_1 + 0xbbc) + (uint)CARRY4(uVar8,uVar7);
      uVar7 = FUN_00023c74(iVar14);
      uVar8 = *(uint *)(param_1 + 0xa0);
      *(uint *)(param_1 + 0xa0) = uVar8 + uVar7;
      *(uint *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + (uint)CARRY4(uVar8,uVar7);
      FUN_00023bd0(iVar14);
    }
    pcVar16 = *(char **)(param_1 + 200);
    if (*pcVar16 == '\0') {
      return 0;
    }
    sVar13 = *param_3;
  } while( true );
}
