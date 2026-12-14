// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_001a9198、FUN_001a612c、FUN_00196590、FUN_001a6144、FUN_001a5c68，使用字符串 "allocate connect buffer! "，并访问全局量 DAT_003624ec，根据条件分支处理。
// 名称：FUN_0019c140
// 地址：0x19c140
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0019c140(int *param_1,int param_2,char *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  int *piVar13;
  undefined *puVar14;
  int iVar15;
  int iVar16;
  uint *puVar17;
  int iVar18;
  undefined8 uVar19;
  char *local_68;
  char *local_40;
  undefined4 local_38;
  int local_34;
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar15 = param_1[0xe7];
  if (iVar15 == 0) {
    iVar15 = (*DAT_003624ec)(1,0x4020);
    if (iVar15 == 0) {
      return 0x1b;
    }
    FUN_001a9198(*param_1,"allocate connect buffer!\n");
    param_1[0xe7] = iVar15;
    *(undefined4 *)(iVar15 + 0x4018) = 0;
    *(undefined4 *)(iVar15 + 0x4004) = 1;
    *(int *)(iVar15 + 0x4008) = iVar15;
    *(int *)(iVar15 + 0x400c) = iVar15;
    *(undefined4 *)(iVar15 + 0x4010) = 0;
    *(undefined4 *)(iVar15 + 0x4014) = 0;
    *(byte *)(iVar15 + 0x401c) = *(byte *)(iVar15 + 0x401c) & 0xfd;
  }
  iVar10 = *(int *)(iVar15 + 0x4018);
  local_38 = 0;
  if (iVar10 != 2) {
    iVar18 = *param_1;
    iVar5 = param_1[param_2 + 0x69];
    *(byte *)((int)param_1 + 0x256) = *(byte *)((int)param_1 + 0x256) & 0xdf;
    local_40 = "";
LAB_0019c1be:
    if (iVar10 == 0) {
      FUN_001a9198(iVar18,"Establish HTTP proxy tunnel to %s:%d\n",param_3,param_4);
      (*DAT_003624e0)(*(undefined4 *)(iVar18 + 0x11c));
      *(undefined4 *)(iVar18 + 0x11c) = 0;
      local_2c[0] = FUN_001a612c();
      if (local_2c[0] == 0) {
LAB_0019ca6a:
        iVar2 = 0x1b;
        goto LAB_0019c328;
      }
      iVar10 = FUN_00196590("%s:%d",param_3,param_4);
      if (iVar10 == 0) {
LAB_0019ca58:
        FUN_001a6144(local_2c);
        iVar2 = 0x1b;
        iVar15 = param_1[0xe7];
      }
      else {
        iVar2 = FUN_001a5c68(param_1,"CONNECT",iVar10,1);
        (*DAT_003624e0)(iVar10);
        if (iVar2 == 0) {
          if (param_1[0x3c] == 1) {
            puVar14 = &DAT_002adfd0;
          }
          else {
            puVar14 = &DAT_002cf34c;
          }
          uVar3 = (*(byte *)((int)param_1 + 0x255) & 7) >> 2;
          if (param_3 != (char *)param_1[0x27]) {
            pcVar4 = strchr(param_3,0x3a);
            uVar3 = 0;
            if (pcVar4 != (char *)0x0) {
              uVar3 = 1;
            }
          }
          if (uVar3 == 0) {
            pcVar4 = local_40;
            pcVar8 = local_40;
          }
          else {
            pcVar4 = "[";
            pcVar8 = "]";
          }
          iVar10 = FUN_00196590("%s%s%s:%d",pcVar4,param_3,pcVar8,param_4);
          if (iVar10 == 0) goto LAB_0019ca58;
          iVar16 = 0;
          iVar2 = FUN_001a59a4(param_1,&DAT_002cf3c0);
          if ((iVar2 == 0) && (iVar16 = FUN_00196590("Host: %s\r\n",iVar10), iVar16 == 0)) {
            iVar2 = 0x1b;
            (*DAT_003624e0)(iVar10);
            FUN_001a6144(local_2c);
            iVar15 = param_1[0xe7];
            goto LAB_0019c32c;
          }
          iVar2 = FUN_001a59a4(param_1,"Proxy-Connection");
          if (iVar2 == 0) {
            local_68 = "Proxy-Connection: Keep-Alive\r\n";
          }
          else {
            local_68 = "";
          }
          iVar2 = FUN_001a59a4(param_1,"User-Agent");
          if (iVar2 == 0) {
            if (*(int *)(iVar18 + 0x998) == 0) {
              pcVar4 = "";
            }
            else {
              pcVar4 = (char *)param_1[0xa5];
            }
          }
          else {
            pcVar4 = "";
          }
          iVar2 = param_1[0xa4];
          if (iVar16 == 0) {
            if (iVar2 == 0) {
              iVar2 = FUN_001a63d4(local_2c,"CONNECT %s HTTP/%s\r\n%s%s%s%s",iVar10,puVar14,"","",
                                   pcVar4,local_68);
            }
            else {
              iVar2 = FUN_001a63d4(local_2c,"CONNECT %s HTTP/%s\r\n%s%s%s%s",iVar10,puVar14,"",iVar2
                                   ,pcVar4,local_68);
            }
          }
          else {
            if (iVar2 == 0) {
              iVar2 = FUN_001a63d4(local_2c,"CONNECT %s HTTP/%s\r\n%s%s%s%s",iVar10,puVar14,iVar16,
                                   "",pcVar4,local_68);
            }
            else {
              iVar2 = FUN_001a63d4(local_2c,"CONNECT %s HTTP/%s\r\n%s%s%s%s",iVar10,puVar14,iVar16,
                                   iVar2,pcVar4,local_68);
            }
            (*DAT_003624e0)(iVar16);
          }
          (*DAT_003624e0)(iVar10);
          if (((iVar2 == 0) && (iVar2 = FUN_001a6660(param_1,1,local_2c[0]), iVar2 == 0)) &&
             (iVar2 = FUN_001a63d4(local_2c,"\r\n"), iVar2 == 0)) {
            iVar2 = FUN_001a6174(local_2c,param_1,iVar18 + 0xe80,0,param_2);
            local_2c[0] = 0;
            if (iVar2 == 0) {
              FUN_001a6144(local_2c);
              *(undefined4 *)(iVar15 + 0x4018) = 1;
              *(undefined4 *)(iVar15 + 0x4000) = 0;
              goto LAB_0019c3a0;
            }
          }
          local_2c[0] = 0;
          FUN_001a9238(iVar18,"Failed sending CONNECT to proxy");
        }
        FUN_001a6144(local_2c);
LAB_0019c328:
        iVar15 = param_1[0xe7];
      }
      goto LAB_0019c32c;
    }
LAB_0019c3a0:
    uVar19 = FUN_00196ee0(iVar18,0,1);
    if ((int)((ulonglong)uVar19 >> 0x20) < (int)(uint)((int)uVar19 == 0)) {
      iVar2 = 0x1c;
      FUN_001a9238(iVar18,"Proxy CONNECT aborted due to timeout");
      iVar15 = param_1[0xe7];
      goto LAB_0019c32c;
    }
    iVar10 = FUN_00197efc(param_1,param_2);
    if (iVar10 == 0) {
LAB_0019c8bc:
      iVar15 = param_1[0xe7];
      goto joined_r0x0019c8c8;
    }
    uVar3 = *(uint *)(iVar15 + 0x4004);
    piVar11 = (int *)(iVar15 + 0x400c);
    puVar17 = (uint *)(iVar15 + 0x4004);
LAB_0019c3d4:
    do {
      if (uVar3 == 0) {
LAB_0019c5f4:
        iVar10 = FUN_001a3234(param_1);
        goto joined_r0x0019c9e8;
      }
      puVar12 = (uint *)(iVar15 + 0x4000);
      if (puVar12 <= (uint *)*piVar11) {
        iVar2 = 0x38;
        FUN_001a9238(iVar18,"CONNECT response too large!");
        iVar15 = param_1[0xe7];
        goto LAB_0019c32c;
      }
      iVar10 = FUN_001a90d0(param_1,iVar5,(uint *)*piVar11,1,&local_34);
      if (iVar10 == 0x51) goto LAB_0019c8bc;
      iVar2 = FUN_001a3234(param_1);
      if (iVar2 != 0) goto LAB_0019c602;
      if (iVar10 != 0) {
        *puVar17 = 0;
        goto LAB_0019c5f4;
      }
      if (local_34 < 1) {
        if ((*(int *)(iVar18 + 0x590) != 0) && (*(int *)(iVar18 + 0xc84) != 0)) {
          *(byte *)((int)param_1 + 0x256) = *(byte *)((int)param_1 + 0x256) | 0x20;
          FUN_001a9198(iVar18,"Proxy CONNECT connection closed\n");
          *puVar17 = 0;
          iVar10 = FUN_001a3234(param_1);
          goto joined_r0x0019c9e8;
        }
        FUN_001a9238(iVar18,"Proxy CONNECT aborted");
        *(undefined4 *)(iVar15 + 0x4004) = 0;
        iVar15 = FUN_001a3234(param_1);
        if (iVar15 != 0) goto LAB_0019c602;
        iVar2 = 0x38;
        goto LAB_0019c328;
      }
      uVar3 = *puVar17;
      if ((int)uVar3 < 2) {
        uVar9 = *puVar12 + 1;
        *puVar12 = uVar9;
        if (*(char *)*piVar11 == '\n') {
          piVar7 = (int *)(iVar15 + 0x4008);
          pcVar4 = *(char **)(iVar15 + 0x4008);
          if ((int)((uint)*(byte *)(iVar18 + 0xa6f) << 0x1e) < 0) {
            FUN_001a911c(iVar18,1);
            pcVar4 = *(char **)(iVar15 + 0x4008);
            uVar9 = *puVar12;
            if (-1 < (int)((uint)*(byte *)(iVar18 + 0xa71) << 0x1b)) goto LAB_0019c55c;
          }
          else if (-1 < (int)((uint)*(byte *)(iVar18 + 0xa71) << 0x1b)) {
LAB_0019c55c:
            if ((*(byte *)(iVar18 + 0xa6e) & 0x10) == 0) {
              uVar6 = 2;
            }
            else {
              uVar6 = 3;
            }
            iVar2 = FUN_001a941c(param_1,uVar6);
            if (iVar2 != 0) goto LAB_0019c328;
            uVar9 = *puVar12;
            pcVar4 = (char *)*piVar7;
          }
          uVar3 = *(uint *)(iVar18 + 0xa8);
          *(uint *)(iVar18 + 0xe7c) =
               ((int)uVar9 >> 0x1f) +
               *(int *)(iVar18 + 0xe7c) + (uint)CARRY4(*(uint *)(iVar18 + 0xe78),uVar9);
          *(uint *)(iVar18 + 0xe78) = *(uint *)(iVar18 + 0xe78) + uVar9;
          *(uint *)(iVar18 + 0xa8) = uVar3 + uVar9;
          *(uint *)(iVar18 + 0xac) =
               ((int)uVar9 >> 0x1f) + *(int *)(iVar18 + 0xac) + (uint)CARRY4(uVar3,uVar9);
          if (*pcVar4 == '\n' || *pcVar4 == '\r') {
            iVar10 = *(int *)(iVar18 + 0xf0);
            *piVar11 = iVar15;
            piVar13 = (int *)(iVar15 + 0x4010);
            if ((iVar10 != 0x197) || ((int)((uint)*(byte *)(iVar18 + 0xe64) << 0x1a) < 0)) {
              *puVar17 = 0;
              if (!(*(int *)(iVar15 + 0x4014) == 0 && *piVar13 == 0)) goto LAB_0019c5f4;
              *(undefined4 *)(iVar15 + 0x4018) = 2;
              iVar10 = FUN_001a3234(param_1);
              goto joined_r0x0019c9e8;
            }
            *puVar17 = 2;
            if (*piVar13 == 0 && *(int *)(iVar15 + 0x4014) == 0) {
              if ((*(byte *)(iVar15 + 0x401c) & 1) == 0) {
                *puVar17 = *(byte *)(iVar15 + 0x401c) & 1;
                *(undefined4 *)(iVar15 + 0x4018) = 2;
                goto LAB_0019c5f4;
              }
              FUN_001a9198(iVar18,"Ignore chunked response-body\n");
              *(byte *)(iVar18 + 0x564) = *(byte *)(iVar18 + 0x564) | 8;
              iVar10 = *piVar7;
              if (*(char *)(iVar10 + 1) == '\n') {
                iVar10 = iVar10 + 1;
                *piVar7 = iVar10;
              }
              iVar10 = FUN_001af184(param_1,iVar10 + 1,1,&local_34,local_2c);
              if (iVar10 == -1) {
                FUN_001a9198(iVar18,"chunk reading DONE\n");
                *puVar17 = 0;
                uVar3 = 0;
                *(undefined4 *)(iVar15 + 0x4018) = 2;
              }
              else {
                uVar3 = *puVar17;
              }
              iVar10 = *piVar13;
              iVar2 = *(int *)(iVar15 + 0x4014);
            }
            else {
              FUN_001a9198(iVar18,"Ignore %lld bytes of response-body\n");
              uVar3 = *puVar17;
              iVar10 = *piVar13;
              iVar2 = *(int *)(iVar15 + 0x4014);
            }
            if (iVar10 == 0 && iVar2 == 0) {
              *(undefined4 *)(iVar15 + 0x4018) = 2;
            }
          }
          else {
            pcVar4[uVar9] = '\0';
            iVar10 = thunk_FUN_001af08c("WWW-Authenticate:",*piVar7,0x11);
            if (((iVar10 == 0) || (iVar10 = *(int *)(iVar18 + 0xf0), iVar10 != 0x191)) &&
               ((iVar10 = thunk_FUN_001af08c("Proxy-authenticate:",*piVar7,0x13), iVar10 == 0 ||
                (iVar10 = *(int *)(iVar18 + 0xf0), iVar10 != 0x197)))) {
              iVar10 = thunk_FUN_001af08c("Content-Length:",*piVar7,0xf);
              if (iVar10 == 0) {
                iVar10 = FUN_001a6544(*piVar7,"Connection:","close");
                if (iVar10 == 0) {
                  iVar10 = thunk_FUN_001af08c("Transfer-Encoding:",*piVar7,0x12);
                  if (iVar10 == 0) {
                    iVar10 = FUN_001a6544(*piVar7,"Proxy-Connection:","close");
                    if (iVar10 != 0) goto LAB_0019c964;
                    iVar10 = __isoc99_sscanf(*piVar7,"HTTP/1.%d %d",&local_38,iVar18 + 0xf0);
                    if (iVar10 == 2) {
                      *(undefined4 *)(iVar18 + 0xe6c) = *(undefined4 *)(iVar18 + 0xf0);
                    }
                  }
                  else if (*(int *)(iVar18 + 0xf0) - 200U < 100) {
                    FUN_001a9198(iVar18,"Ignoring Transfer-Encoding in CONNECT %03d response\n");
                  }
                  else {
                    iVar10 = FUN_001a6544(*piVar7,"Transfer-Encoding:","chunked");
                    if (iVar10 != 0) {
                      FUN_001a9198(iVar18,"CONNECT responded chunked\n");
                      *(byte *)(iVar15 + 0x401c) = *(byte *)(iVar15 + 0x401c) | 1;
                      FUN_001af178(param_1);
                    }
                  }
                }
                else {
LAB_0019c964:
                  *(byte *)(iVar15 + 0x401c) = *(byte *)(iVar15 + 0x401c) | 2;
                }
              }
              else if (*(int *)(iVar18 + 0xf0) - 200U < 100) {
                FUN_001a9198(iVar18,"Ignoring Content-Length in CONNECT %03d response\n");
              }
              else {
                FUN_001b0928(*piVar7 + 0xf,0,10,iVar15 + 0x4010);
              }
            }
            else {
              iVar16 = FUN_001a59f0(*piVar7);
              if (iVar16 == 0) goto LAB_0019ca6a;
              iVar2 = FUN_001a5fb4(param_1,iVar10 == 0x197,iVar16);
              (*DAT_003624e0)(iVar16);
              if (iVar2 != 0) goto LAB_0019c328;
            }
            uVar3 = *puVar17;
            *puVar12 = 0;
            *piVar11 = iVar15;
            *piVar7 = iVar15;
          }
        }
        else {
          *piVar11 = (int)((char *)*piVar11 + 1);
        }
        goto LAB_0019c3d4;
      }
      *piVar11 = iVar15;
      iVar2 = *(int *)(iVar15 + 0x4010);
      if (iVar2 == 0 && *(int *)(iVar15 + 0x4014) == 0) {
        local_2c[0] = iVar10;
        iVar10 = FUN_001af184(param_1,iVar15,1,local_2c,auStack_30);
        if (iVar10 == -1) {
          FUN_001a9198(iVar18,"chunk reading DONE\n");
          *puVar17 = 0;
          *(undefined4 *)(iVar15 + 0x4018) = 2;
          goto LAB_0019c5f4;
        }
        uVar3 = *puVar17;
        goto LAB_0019c3d4;
      }
      iVar10 = *(int *)(iVar15 + 0x4014) + -1 + (uint)(iVar2 != 0);
      *(int *)(iVar15 + 0x4010) = iVar2 + -1;
      *(int *)(iVar15 + 0x4014) = iVar10;
    } while ((int)(uint)(iVar2 + -1 == 0) <= iVar10);
    *puVar17 = 0;
    *(undefined4 *)(iVar15 + 0x4018) = 2;
    iVar10 = FUN_001a3234(param_1);
joined_r0x0019c9e8:
    if (iVar10 != 0) {
LAB_0019c602:
      iVar2 = 0x2a;
      goto LAB_0019c328;
    }
    if (99 < *(int *)(iVar18 + 0xe6c) - 200U) {
      iVar2 = FUN_001a5a98(param_1);
      if (iVar2 != 0) goto LAB_0019c328;
      if ((int)((uint)*(byte *)(param_1 + 0x95) << 0x1f) < 0) {
        *(byte *)(iVar15 + 0x401c) = *(byte *)(iVar15 + 0x401c) | 2;
      }
    }
    bVar1 = *(byte *)(iVar15 + 0x401c);
    iVar10 = *(int *)(iVar18 + 0x11c);
    if ((bVar1 & 2) != 0) {
      if (iVar10 == 0) {
        iVar5 = *(int *)(iVar18 + 0xe6c);
        goto joined_r0x0019c4a2;
      }
      FUN_00197290(param_1,param_1[param_2 + 0x69]);
      iVar10 = *(int *)(iVar18 + 0xe6c);
      param_1[param_2 + 0x69] = -1;
      if (iVar10 - 200U < 100) goto LAB_0019c4a6;
      iVar10 = *(int *)(iVar18 + 0x11c);
      if ((-1 < (int)((uint)*(byte *)(iVar15 + 0x401c) << 0x1e)) || (iVar10 == 0))
      goto LAB_0019cae2;
      *(byte *)((int)param_1 + 0x256) = *(byte *)((int)param_1 + 0x256) | 0x20;
      FUN_001a9198(iVar18,"Connect me again please\n");
      iVar10 = *param_1;
      *(undefined4 *)(param_1[0xe7] + 0x4018) = 2;
      FUN_001a9198(iVar10,"CONNECT phase completed!\n");
      goto LAB_0019cb10;
    }
    if (iVar10 != 0) {
      iVar10 = *(int *)(iVar15 + 0x4018);
      if (iVar10 == 2) {
        iVar10 = param_1[0xe7];
        *(uint *)(iVar10 + 0x4018) = bVar1 & 2;
        *(undefined4 *)(iVar10 + 0x4004) = 1;
        *(int *)(iVar10 + 0x4008) = iVar10;
        *(int *)(iVar10 + 0x400c) = iVar10;
        *(undefined4 *)(iVar10 + 0x4010) = 0;
        *(undefined4 *)(iVar10 + 0x4014) = 0;
        *(byte *)(iVar10 + 0x401c) = *(byte *)(iVar10 + 0x401c) & 0xfd;
        iVar10 = *(int *)(iVar15 + 0x4018);
      }
      goto LAB_0019c1be;
    }
    iVar5 = *(int *)(iVar18 + 0xe6c);
joined_r0x0019c4a2:
    if (iVar5 - 200U < 100) {
LAB_0019c4a6:
      *(undefined4 *)(iVar15 + 0x4018) = 2;
      (*DAT_003624e0)(param_1[0xa4]);
      bVar1 = *(byte *)(iVar18 + 0xc88);
      param_1[0xa4] = 0;
      *(byte *)(iVar18 + 0xc88) = bVar1 & 0xfd | 1;
      FUN_001a9198(iVar18,"Proxy replied %d to CONNECT request\n",*(undefined4 *)(iVar18 + 0xe6c));
      *(byte *)(iVar18 + 0x564) = *(byte *)(iVar18 + 0x564) & 0xf7;
      iVar15 = param_1[0xe7];
      *(byte *)((int)param_1 + 0x256) = *(byte *)((int)param_1 + 0x256) & 0xfd;
    }
    else {
LAB_0019cae2:
      (*DAT_003624e0)(iVar10);
      *(undefined4 *)(iVar18 + 0x11c) = 0;
      FUN_00197ec8(param_1,2);
      FUN_00197290(param_1,param_1[param_2 + 0x69]);
      param_1[param_2 + 0x69] = -1;
LAB_0019cb10:
      bVar1 = *(byte *)((int)param_1 + 0x256);
      *(undefined4 *)(iVar15 + 0x4018) = 0;
      if (-1 < (int)((uint)bVar1 << 0x1a)) {
        iVar2 = 0x38;
        FUN_001a9238(iVar18,"Received HTTP code %d from proxy after CONNECT",
                     *(undefined4 *)(iVar18 + 0xf0));
        iVar15 = param_1[0xe7];
        goto LAB_0019c32c;
      }
      iVar15 = param_1[0xe7];
    }
joined_r0x0019c8c8:
    iVar2 = 0;
    if (iVar15 == 0) goto LAB_0019c32c;
  }
  iVar2 = 0;
  if (*(int *)(iVar15 + 0x4018) != 2) {
    return 0;
  }
LAB_0019c32c:
  iVar10 = *param_1;
  *(undefined4 *)(iVar15 + 0x4018) = 2;
  FUN_001a9198(iVar10,"CONNECT phase completed!\n");
  return iVar2;
}
