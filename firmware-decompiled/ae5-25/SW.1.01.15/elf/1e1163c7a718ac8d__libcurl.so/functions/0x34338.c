// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000341fc、FUN_0003d024、FUN_0003cddc、FUN_00020e30、FUN_00020dc4，使用字符串 "PREAUTH connection, already authenticated"，并访问全局量 LAB_00034948，按多分支选择处理路径。
// 名称：FUN_00034338
// 地址：0x34338
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00034338(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  size_t sVar5;
  byte *pbVar6;
  undefined4 extraout_r1;
  uint uVar7;
  byte bVar8;
  char *pcVar9;
  char cVar10;
  int iVar11;
  byte *__s1;
  int iVar12;
  undefined4 uVar13;
  byte *pbVar14;
  undefined8 uVar15;
  int local_54;
  int local_50;
  char *local_4c;
  undefined8 local_48;

  uVar13 = *(undefined4 *)(param_2 + 0x108);
  local_50 = 0;
  if (*(int *)(param_2 + 700) == 4) {
    iVar12 = FUN_000341fc();
    return iVar12;
  }
  iVar12 = param_2 + 0x248;
  if (*(int *)(param_2 + 0x260) != 0) {
    iVar12 = FUN_0003d024(param_1,iVar12);
    return iVar12;
  }
  do {
    uVar15 = FUN_0003cddc(param_1,uVar13,iVar12,&local_54,&local_50);
    iVar1 = local_54;
    uVar3 = (undefined4)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 != 0) {
      return (int)uVar15;
    }
    if (local_54 == -1) {
      return 8;
    }
    if (local_54 == 0) {
      return 0;
    }
    switch(*(undefined4 *)(param_2 + 700)) {
    case 1:
      iVar1 = *(int *)(param_1 + 0xc);
      if (local_54 == 3) {
        *(byte *)(iVar1 + 0x2c7) = *(byte *)(iVar1 + 0x2c7) | 2;
        FUN_00020e30(param_1,"PREAUTH connection, already authenticated");
      }
      else if (local_54 != 1) {
        FUN_00020dc4(param_1,"Got unexpected imap-server response");
        return 8;
      }
      *(undefined2 *)(iVar1 + 0x29c) = 0;
      *(undefined2 *)(iVar1 + 0x2a0) = 0;
      *(byte *)(iVar1 + 0x2c7) = *(byte *)(iVar1 + 0x2c7) & 0xfb;
      iVar1 = FUN_00033698(param_1,"CAPABILITY");
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 2;
      break;
    case 2:
      iVar11 = *(int *)(param_1 + 0xc);
      if (local_54 != 0x2a) {
        if ((*(char *)(param_1 + 0x671) != '\0') && (iVar2 = FUN_0001cdd8(iVar11,0), iVar2 == 0)) {
          if ((iVar1 == 1) && ((*(byte *)(iVar11 + 0x2c7) & 6) == 4)) {
            iVar1 = FUN_00033698(param_1,"STARTTLS");
            if (iVar1 != 0) {
              return iVar1;
            }
            *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 3;
            break;
          }
          if (1 < *(byte *)(param_1 + 0x671)) {
            FUN_00020dc4(param_1,"STARTTLS not available.");
            return 0x40;
          }
        }
        iVar1 = FUN_000342a4(param_1,iVar11);
        goto joined_r0x000348f8;
      }
      bVar8 = *(byte *)(*(int *)(param_1 + 0x7d8) + 2);
      if (bVar8 != 0) {
        __s1 = (byte *)(*(int *)(param_1 + 0x7d8) + 2);
        do {
          if (((byte)(bVar8 - 9) < 0x18) &&
             ((int)((0x800013U >> (uint)(byte)(bVar8 - 9)) << 0x1f) < 0)) {
            __s1 = __s1 + 1;
          }
          else {
            bVar8 = *__s1;
            if (bVar8 == 0xd || ((bVar8 & 0xdf) == 0 || bVar8 - 9 < 2)) {
              pbVar14 = (byte *)0x0;
            }
            else {
              pbVar6 = __s1;
              do {
                pbVar14 = pbVar6 + (1 - (int)__s1);
                pbVar6 = pbVar6 + 1;
                bVar8 = *pbVar6;
              } while (bVar8 != 0xd && ((bVar8 & 0xdf) != 0 && 1 < bVar8 - 9));
              if (pbVar14 == (byte *)0x8) {
                iVar1 = memcmp(__s1,"STARTTLS",8);
                if (iVar1 != 0) goto LAB_00034948;
                *(byte *)(iVar11 + 0x2c7) = *(byte *)(iVar11 + 0x2c7) | 4;
              }
              else if (pbVar14 == &DAT_0000000d) {
                iVar1 = memcmp(__s1,"LOGINDISABLED",0xd);
                if (iVar1 != 0) goto LAB_00034948;
                *(byte *)(iVar11 + 0x2c7) = *(byte *)(iVar11 + 0x2c7) | 8;
              }
              else if (pbVar14 == &DAT_00000007) {
                iVar1 = memcmp(__s1,"SASL-IR",7);
                if (iVar1 == 0) {
                  *(byte *)(iVar11 + 0x2c7) = *(byte *)(iVar11 + 0x2c7) | 0x10;
                }
                else {
LAB_00034948:
                  iVar1 = memcmp(__s1,"AUTH=",5);
                  if (iVar1 == 0) {
                    __s1 = __s1 + 5;
                    pbVar14 = pbVar14 + -5;
                    iVar1 = FUN_00021d7c(__s1,pbVar14,&local_48);
                    if ((iVar1 != 0) && (pbVar14 == (byte *)local_48)) {
                      *(ushort *)(iVar11 + 0x29c) = (ushort)iVar1 | *(ushort *)(iVar11 + 0x29c);
                    }
                  }
                }
              }
              else if (&DAT_00000005 < pbVar14) goto LAB_00034948;
            }
            __s1 = __s1 + (int)pbVar14;
          }
          bVar8 = *__s1;
        } while (bVar8 != 0);
        break;
      }
      goto LAB_000343ec;
    case 3:
      if (*(int *)(*(int *)(param_1 + 0xc) + 0x24c) != 0) {
        return 8;
      }
      if (local_54 == 1) {
        iVar1 = FUN_000341fc(param_1);
      }
      else {
        if (*(char *)(param_1 + 0x671) != '\x01') {
          FUN_00020dc4(param_1,"STARTTLS denied");
          return 0x40;
        }
        iVar1 = FUN_000342a4(param_1);
      }
      goto joined_r0x000348f8;
    default:
      goto switchD_000343ba_caseD_4;
    case 5:
      iVar1 = FUN_000222a4(param_2 + 0x290,param_1,local_54,&local_48);
      if (iVar1 != 0) {
        return iVar1;
      }
      if ((byte *)local_48 == (byte *)0x0) {
        if (((int)((uint)*(byte *)(param_2 + 0x2c7) << 0x1c) < 0) ||
           (-1 < (int)((uint)*(byte *)(param_2 + 0x2c5) << 0x1f))) {
          FUN_00020dc4(param_1,"Authentication cancelled");
          return 0x43;
        }
        if (*(int *)(param_1 + 0xb84) != 0) {
          iVar1 = FUN_0003414c(param_1,param_2 + 0xdc,param_2 + 0xe0);
          goto joined_r0x000348f8;
        }
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 0;
      }
      else if ((byte *)local_48 == (byte *)0x2) {
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 0;
      }
      break;
    case 6:
      if (local_54 != 1) {
        FUN_00020dc4(param_1,"Access denied. %c");
        return 0x43;
      }
      goto switchD_000343ba_caseD_4;
    case 7:
    case 0xd:
      if (local_54 != 0x2a) {
        if (local_54 != 1) {
          return 0x15;
        }
        goto switchD_000343ba_caseD_4;
      }
      pcVar9 = *(char **)(param_1 + 0x7d8);
      sVar5 = strlen(pcVar9);
      pcVar9[sVar5] = '\n';
      iVar1 = FUN_000400e4(param_1,1,pcVar9,sVar5 + 1);
      pcVar9[sVar5] = '\0';
joined_r0x000348f8:
      if (iVar1 != 0) {
        return iVar1;
      }
      break;
    case 8:
      iVar1 = *(int *)(param_1 + 0xc);
      if (local_54 != 0x2a) {
        if (local_54 != 1) {
          FUN_00020dc4(param_1,"Select failed");
          return 0x43;
        }
        iVar11 = *(int *)(param_1 + 0x10c);
        if (((*(int *)(iVar11 + 8) != 0) && (*(int *)(iVar1 + 0x2b8) != 0)) &&
           (iVar2 = curl_strequal(), iVar2 == 0)) {
          FUN_00020dc4(param_1,"Mailbox UIDVALIDITY has changed");
          return 0x4e;
        }
        uVar3 = (*DAT_0007587c)(*(undefined4 *)(iVar11 + 4));
        iVar2 = *(int *)(iVar11 + 0x20);
        *(undefined4 *)(iVar1 + 0x2b4) = uVar3;
        if (iVar2 == 0) {
          if (*(int *)(iVar11 + 0x1c) == 0) {
            iVar1 = FUN_00033c0c(param_1);
          }
          else {
            iVar1 = FUN_00033bd8();
          }
        }
        else {
          iVar1 = FUN_00033954(param_1);
        }
        goto joined_r0x000348f8;
      }
      iVar11 = __isoc99_sscanf(*(int *)(param_1 + 0x7d8) + 2,"OK [UIDVALIDITY %19[0123456789]]");
      if (iVar11 == 1) {
        (*DAT_00075874)(*(undefined4 *)(iVar1 + 0x2b8));
        *(undefined4 *)(iVar1 + 0x2b8) = 0;
        uVar3 = (*DAT_0007587c)(&local_48);
        *(undefined4 *)(iVar1 + 0x2b8) = uVar3;
      }
      break;
    case 9:
      local_48 = 0;
      pcVar9 = *(char **)(param_1 + 0x7d8);
      if (local_54 != 0x2a) {
        FUN_0003e650(param_1,uVar3,0xffffffff,0xffffffff);
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 0;
        return 0x4e;
      }
      cVar10 = *pcVar9;
      if (cVar10 != '{' && cVar10 != '\0') {
        do {
          pcVar9 = pcVar9 + 1;
          cVar10 = *pcVar9;
        } while (cVar10 != '\0' && cVar10 != '{');
      }
      if (((((cVar10 != '{') ||
            (iVar1 = FUN_00046dd0(pcVar9 + 1,&local_4c,10,&local_48), iVar1 != 0)) ||
           ((int)local_4c - (int)pcVar9 < 2)) || ((*local_4c != '}' || (local_4c[1] != '\r')))) ||
         (local_4c[2] != '\0')) {
        FUN_00020dc4(param_1,"Failed to parse FETCH response.");
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 0;
        return 8;
      }
      FUN_00020e30(param_1,"Found %lld bytes to download",(byte *)local_48,local_48._4_4_);
      FUN_0003e650(param_1,extraout_r1,(byte *)local_48,local_48._4_4_);
      if (*(int *)(param_2 + 0x248) != 0) {
        uVar7 = *(uint *)(param_2 + 0x24c);
        if ((byte *)local_48 <= *(uint *)(param_2 + 0x24c)) {
          uVar7 = (uint)(byte *)local_48;
        }
        if (uVar7 == 0) goto LAB_00034534;
        iVar1 = FUN_000400e4(param_1,1,*(int *)(param_2 + 0x248),uVar7);
        if (iVar1 != 0) {
          return iVar1;
        }
        uVar4 = *(uint *)(param_1 + 0x90);
        *(uint *)(param_1 + 0x90) = uVar4 + uVar7;
        *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + (uint)CARRY4(uVar4,uVar7);
        FUN_00020e30(param_1,"Written %zu bytes, %llu bytes are left for transfer",uVar7,0,
                     (int)(byte *)local_48 - uVar7,local_48._4_4_ - (uint)((byte *)local_48 < uVar7)
                    );
        if (uVar7 < *(uint *)(param_2 + 0x24c)) {
          memmove(*(void **)(param_2 + 0x248),(void *)((int)*(void **)(param_2 + 0x248) + uVar7),
                  *(uint *)(param_2 + 0x24c) - uVar7);
          *(uint *)(param_2 + 0x24c) = *(int *)(param_2 + 0x24c) - uVar7;
        }
        else {
          (*DAT_00075874)(*(undefined4 *)(param_2 + 0x248));
          *(undefined4 *)(param_2 + 0x248) = 0;
          *(undefined4 *)(param_2 + 0x24c) = 0;
        }
      }
      if (*(int *)(param_1 + 0x94) == local_48._4_4_ &&
          (byte *)*(int *)(param_1 + 0x90) == (byte *)local_48) {
        FUN_0004afa8(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 0;
      }
      else {
        *(byte **)(param_1 + 0x88) = (byte *)local_48;
        *(int *)(param_1 + 0x8c) = local_48._4_4_;
        *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x310) = 1;
        FUN_0004afa8(param_1,0,(byte *)local_48,local_48._4_4_,0,0xffffffff);
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 0;
      }
      break;
    case 10:
      if (local_54 != 1) {
        return 8;
      }
      goto switchD_000343ba_caseD_4;
    case 0xb:
      if (local_54 != 0x2b) {
        return 0x19;
      }
      FUN_0003e694(param_1,uVar3,*(undefined4 *)(param_1 + 0xac0),*(undefined4 *)(param_1 + 0xac4));
      FUN_0004afa8(param_1,0xffffffff,0xffffffff,0xffffffff,0,0);
LAB_00034534:
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 0;
      break;
    case 0xc:
      if (local_54 != 1) {
        return 0x19;
      }
switchD_000343ba_caseD_4:
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 0;
    }
    if (*(int *)(param_2 + 700) == 0) {
      return 0;
    }
LAB_000343ec:
    iVar1 = FUN_0003d0a0(iVar12);
    if (iVar1 == 0) {
      return 0;
    }
  } while( true );
}
