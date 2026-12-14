// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memchr、FUN_001a5600、FUN_001a5940、FUN_00197ec8、FUN_001a9238，使用字符串 "Received HTTP/0.9 when not allowed "，并访问全局量 LAB_001a8c76，根据条件分支处理。
// 名称：FUN_001a80f0
// 地址：0x1a80f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_001a80f0(int param_1,int param_2,size_t *param_3,char *param_4)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  time_t tVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  undefined4 uVar11;
  size_t sVar12;
  undefined4 uVar13;
  size_t __n;
  char cVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  char local_35;
  int local_34;
  uint local_30;
  int iStack_2c;

  sVar12 = *param_3;
  iVar18 = param_1 + 0x88;
  pcVar15 = *(char **)(param_1 + 0xd8);
  __n = sVar12;
  pcVar5 = pcVar15;
  do {
    *(char **)(param_1 + 0xdc) = pcVar5;
    pvVar2 = memchr(pcVar5,10,__n);
    *(void **)(param_1 + 0xe0) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      iVar18 = FUN_001a5600(param_1,iVar18,__n);
      if (iVar18 == 0) {
        if ((*(int *)(param_1 + 0xcc) == 0) &&
           (iVar18 = FUN_001a5940(*(undefined4 *)(param_1 + 0x8cc),*(undefined4 *)(param_1 + 0xbc8),
                                  *(undefined4 *)(param_1 + 0xd4)), iVar18 == 2)) {
          *(undefined4 *)(param_1 + 200) = 2;
          *(byte *)(param_1 + 0x564) = *(byte *)(param_1 + 0x564) & 0xfe;
          FUN_00197ec8(param_2);
          if (-1 < (int)((uint)*(byte *)(param_1 + 0xa72) << 0x1b)) {
LAB_001a8c76:
            FUN_001a9238(param_1,"Received HTTP/0.9 when not allowed\n");
            return 1;
          }
        }
LAB_001a82d4:
        iVar18 = 0;
      }
      return iVar18;
    }
    *param_3 = __n - ((int)pvVar2 + (1 - (int)pcVar5));
    *(int *)(param_1 + 0xd8) = (int)pvVar2 + 1;
    iVar3 = FUN_001a5600(param_1,iVar18,((int)pvVar2 + 1) - (int)pcVar5);
    if (iVar3 != 0) {
      return iVar3;
    }
    pcVar5 = *(char **)(param_1 + 0xbc8);
    *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0xd0);
    *(char **)(param_1 + 0xe4) = pcVar5;
    if (*(int *)(param_1 + 0xcc) == 0) {
      iVar3 = FUN_001a5940(*(undefined4 *)(param_1 + 0x8cc),pcVar5,*(undefined4 *)(param_1 + 0xd4));
      if (iVar3 == 2) {
        FUN_00197ec8(param_2,2);
        if ((int)((uint)*(byte *)(param_1 + 0xa72) << 0x1b) < 0) {
          *(byte *)(param_1 + 0x564) = *(byte *)(param_1 + 0x564) & 0xfe;
          if (*param_3 == 0) {
            *(undefined4 *)(param_1 + 200) = 2;
            *param_3 = sVar12;
            *(char **)(param_1 + 0xd8) = pcVar15;
            return 0;
          }
          *(undefined4 *)(param_1 + 200) = 1;
          return 0;
        }
        goto LAB_001a8c76;
      }
      pcVar5 = *(char **)(param_1 + 0xe4);
      cVar14 = *pcVar5;
      if (cVar14 == '\r' || cVar14 == '\n') goto LAB_001a8190;
      iVar3 = *(int *)(param_1 + 0xcc);
      *(int *)(param_1 + 0xcc) = iVar3 + 1;
      if (iVar3 != 0) goto LAB_001a82e4;
      uVar16 = *(uint *)(*(int *)(param_2 + 0x270) + 0x40);
      if ((uVar16 & 3) == 0) {
        if (((-1 < (int)(uVar16 << 0xd)) ||
            (iVar3 = __isoc99_sscanf(pcVar5," RTSP/%1d.%1d%c%3d",&local_30,param_2 + 0x188,&local_34
                                     ,param_1 + 0xf0), iVar3 != 4)) || ((char)local_34 != ' ')) {
LAB_001a8b4e:
          *(byte *)(param_1 + 0x564) = *(byte *)(param_1 + 0x564) & 0xfe;
          return 0;
        }
        iVar3 = 0xb;
        iVar7 = *(int *)(param_1 + 0xf0);
        *(undefined4 *)(param_2 + 0x184) = 0xb;
        *(uint *)(param_2 + 0x188) = *(int *)(param_2 + 0x188) + local_30 * 10;
      }
      else {
        pcVar10 = &local_35;
        iVar9 = param_1 + 0xf0;
        iVar3 = iVar9;
        iVar7 = __isoc99_sscanf(pcVar5," HTTP/%1d.%1d%c%3d",&local_34,param_2 + 0x184,pcVar10,iVar9)
        ;
        if (iVar7 == 1) {
          if ((local_34 < 2) ||
             (iVar3 = __isoc99_sscanf(*(undefined4 *)(param_1 + 0xe4)," HTTP/%1[23] %d",&local_30,
                                      iVar9,pcVar10,iVar3), iVar3 != 2)) goto LAB_001a87dc;
          local_35 = ' ';
          iVar3 = 0;
LAB_001a8a76:
          iVar7 = *(int *)(param_1 + 0x100);
          iVar3 = iVar3 + local_34 * 10;
          *(int *)(param_2 + 0x184) = iVar3;
          if (iVar3 != 0x14 && iVar7 == 2) {
            FUN_001a9198(param_1,"Lying server, not serving HTTP/2\n");
            iVar3 = *(int *)(param_2 + 0x184);
          }
          if (iVar3 < 0x14) {
            **(undefined4 **)(param_2 + 0x3a0) = 0xffffffff;
            FUN_001a9198(param_1,"Mark bundle as not supporting multiuse\n");
            iVar3 = *(int *)(param_2 + 0x184);
          }
        }
        else {
          if (iVar7 == 4) {
            if (local_35 != ' ') goto LAB_001a87dc;
            iVar3 = *(int *)(param_2 + 0x184);
            goto LAB_001a8a76;
          }
          if (iVar7 != 0) {
LAB_001a87dc:
            FUN_001a9238(param_1,"Unsupported HTTP version in response");
            return 1;
          }
          iVar7 = __isoc99_sscanf(*(undefined4 *)(param_1 + 0xe4)," HTTP %3d",iVar9);
          *(undefined4 *)(param_2 + 0x184) = 10;
          iVar3 = 10;
          if (iVar7 == 0) {
            iVar3 = FUN_001a5940(*(undefined4 *)(param_1 + 0x8cc),*(undefined4 *)(param_1 + 0xe4),
                                 *(undefined4 *)(param_1 + 0xd4));
            if (iVar3 != 1) goto LAB_001a8b4e;
            iVar7 = 200;
            iVar3 = 10;
            *(undefined4 *)(param_1 + 0xf0) = 200;
            *(undefined4 *)(param_2 + 0x184) = 10;
            goto LAB_001a8472;
          }
        }
        iVar7 = *(int *)(param_1 + 0xf0);
      }
LAB_001a8472:
      *(int *)(param_1 + 0xe68) = iVar7;
      *(int *)(param_1 + 0xe70) = iVar3;
      if (*(int *)(param_1 + 0xde8) == 0 || iVar3 < *(int *)(param_1 + 0xde8)) {
        *(int *)(param_1 + 0xde8) = iVar3;
      }
      if ((*(int *)(param_1 + 0xe04) == 0 && *(int *)(param_1 + 0xe00) == 0) ||
         (*(int *)(param_1 + 0x7fc) != 1 || iVar7 != 0x1a0)) {
        if ((399 < iVar7 & *(byte *)(param_1 + 0xa6d) >> 7) != 0) {
          if (iVar7 == 0x191) {
            iVar9 = (uint)*(byte *)(param_2 + 0x255) << 0x1f;
joined_r0x001a8cd2:
            if (iVar9 < 0) goto LAB_001a84c4;
          }
          else if (iVar7 == 0x197) {
            iVar9 = (uint)*(byte *)(param_2 + 0x255) << 0x1e;
            goto joined_r0x001a8cd2;
          }
          pcVar5 = *(char **)(param_1 + 0xe4);
          iVar18 = strncmp(pcVar5,"HTTP",4);
          if (((iVar18 != 0) || (pcVar5 = strchr(pcVar5,0x20), pcVar5 == (char *)0x0)) ||
             (pcVar5[1] == '\0')) {
LAB_001a8f28:
            FUN_001a9238(param_1,"The requested URL returned error: %d",iVar7);
            return 0x16;
          }
          pcVar5 = pcVar5 + 1;
          pcVar15 = strchr(pcVar5,0xd);
          if (pcVar15 == (char *)0x0) {
            pcVar15 = strchr(pcVar5,10);
            if (pcVar15 == (char *)0x0) goto LAB_001a8f28;
            cVar14 = '\n';
          }
          else {
            cVar14 = '\r';
          }
          *pcVar15 = '\0';
          FUN_001a9238(param_1,"The requested URL returned error: %s",pcVar5);
          *pcVar15 = cVar14;
          return 0x16;
        }
      }
      else {
        *(byte *)(param_1 + 0x564) = *(byte *)(param_1 + 0x564) | 8;
      }
LAB_001a84c4:
      if (iVar3 == 10) {
        FUN_001a9198(param_1,"HTTP 1.0, assume close after body\n");
        FUN_00197ec8(param_2,1);
        iVar7 = *(int *)(param_1 + 0xf0);
      }
      else if ((iVar3 == 0x14) || (*(int *)(param_1 + 0x100) == 1 && iVar7 == 0x65)) {
        **(undefined4 **)(param_2 + 0x3a0) = 2;
      }
      *(byte *)(param_1 + 0x564) = *(byte *)(param_1 + 0x564) & 0xef | (iVar7 - 100U < 100) << 4;
      if (iVar7 == 0xcc) {
LAB_001a8512:
        *(undefined4 *)(param_1 + 0x88) = 0;
        *(undefined4 *)(param_1 + 0x8c) = 0;
        *(undefined4 *)(param_1 + 0x90) = 0;
        *(undefined4 *)(param_1 + 0x94) = 0;
        *(byte *)(param_1 + 0x564) = *(byte *)(param_1 + 0x564) | 0x10;
      }
      else if (iVar7 == 0x130) {
        if (*(int *)(param_1 + 0x7f4) != 0) {
          *(byte *)(param_1 + 0xf20) = *(byte *)(param_1 + 0xf20) | 1;
        }
        goto LAB_001a8512;
      }
      pcVar5 = *(char **)(param_1 + 0xe4);
LAB_001a82e4:
      bVar1 = *(byte *)(param_1 + 0x564);
      if (((bVar1 & 0x10) == 0) && (-1 < *(char *)(param_1 + 0xa6f))) {
        iVar3 = thunk_FUN_001af08c("Content-Length:",pcVar5,0xf);
        if (iVar3 == 0) {
          iVar3 = thunk_FUN_001af08c("Content-Type:",*(undefined4 *)(param_1 + 0xe4),0xd);
          if (iVar3 == 0) goto LAB_001a8308;
          goto LAB_001a85ba;
        }
        iVar3 = FUN_001b0928(*(int *)(param_1 + 0xe4) + 0xf,bVar1 & 0x10,10,&local_30);
        if (iVar3 == 0) {
          uVar16 = *(uint *)(param_1 + 0x8d8);
          iVar3 = *(int *)(param_1 + 0x8dc);
          if ((uVar16 != 0 || iVar3 != 0) &&
             ((int)((iVar3 - iStack_2c) - (uint)(uVar16 < local_30)) < 0 !=
              (SBORROW4(iVar3,iStack_2c) != SBORROW4(iVar3 - iStack_2c,(uint)(uVar16 < local_30)))))
          goto LAB_001a897e;
          *(uint *)(param_1 + 0x88) = local_30;
          *(int *)(param_1 + 0x8c) = iStack_2c;
          *(uint *)(param_1 + 0x90) = local_30;
          *(int *)(param_1 + 0x94) = iStack_2c;
          FUN_001a31cc(param_1);
        }
        else {
          if (iVar3 != 1) {
            FUN_001a9238(param_1,"Invalid Content-Length: value");
            return 8;
          }
          if (*(int *)(param_1 + 0x8dc) != 0 || *(int *)(param_1 + 0x8d8) != 0) {
LAB_001a897e:
            FUN_001a9238(param_1,"Maximum file size exceeded");
            return 0x3f;
          }
          FUN_00197ec8(param_2,2);
          FUN_001a9198(param_1,"Overflow Content-Length: value!\n");
        }
        goto LAB_001a85de;
      }
      iVar3 = thunk_FUN_001af08c("Content-Type:",pcVar5,0xd);
      if (iVar3 != 0) {
LAB_001a85ba:
        pcVar5 = (char *)FUN_001a59f0(*(undefined4 *)(param_1 + 0xe4));
        if (pcVar5 == (char *)0x0) {
          return 0x1b;
        }
        if (*pcVar5 != '\0') {
          (*DAT_003624e0)(*(undefined4 *)(param_1 + 0xe94));
          *(char **)(param_1 + 0xe94) = pcVar5;
          goto LAB_001a85de;
        }
LAB_001a85dc:
        (*DAT_003624e0)();
        goto LAB_001a85de;
      }
LAB_001a8308:
      uVar6 = *(undefined4 *)(param_1 + 0xe4);
      if (*(int *)(param_2 + 0x184) == 10) {
        if ((int)((uint)*(byte *)(param_2 + 0x254) << 0x19) < 0) {
          iVar3 = FUN_001a6544(uVar6,"Proxy-Connection:","keep-alive");
          if (iVar3 != 0) {
            FUN_00197ec8(param_2,0);
            FUN_001a9198(param_1,"HTTP/1.0 proxy connection set to keep alive!\n");
            goto LAB_001a85de;
          }
          iVar3 = *(int *)(param_2 + 0x184);
          uVar6 = *(undefined4 *)(param_1 + 0xe4);
          if (iVar3 == 0xb) goto LAB_001a8730;
LAB_001a8758:
          if (iVar3 != 10) goto LAB_001a831c;
        }
        iVar3 = FUN_001a6544(uVar6,"Connection:","keep-alive");
        if (iVar3 != 0) {
          FUN_00197ec8(param_2,0);
          FUN_001a9198(param_1,"HTTP/1.0 connection set to keep alive!\n");
          goto LAB_001a85de;
        }
        iVar3 = FUN_001a6544(*(undefined4 *)(param_1 + 0xe4),"Connection:","close");
      }
      else {
        if (*(int *)(param_2 + 0x184) == 0xb) {
LAB_001a8730:
          if ((int)((uint)*(byte *)(param_2 + 0x254) << 0x19) < 0) {
            iVar3 = FUN_001a6544(uVar6,"Proxy-Connection:","close");
            if (iVar3 != 0) {
              FUN_00197ec8(param_2,1);
              FUN_001a9198(param_1,"HTTP/1.1 proxy connection set close!\n");
              goto LAB_001a85de;
            }
            iVar3 = *(int *)(param_2 + 0x184);
            uVar6 = *(undefined4 *)(param_1 + 0xe4);
            goto LAB_001a8758;
          }
        }
LAB_001a831c:
        iVar3 = FUN_001a6544(uVar6,"Connection:","close");
      }
      if (iVar3 != 0) {
        FUN_00197ec8(param_2,2);
        goto LAB_001a85de;
      }
      iVar3 = *(int *)(param_1 + 0xe4);
      if ((int)((uint)*(byte *)(param_1 + 0x564) << 0x1b) < 0) {
LAB_001a8338:
        iVar3 = thunk_FUN_001af08c("Retry-After:",iVar3,0xc);
        if (iVar3 == 0) {
          uVar6 = *(undefined4 *)(param_1 + 0xe4);
          if ((int)((uint)*(byte *)(param_1 + 0x564) << 0x1b) < 0) {
            if ((*(int *)(param_1 + 0xa8c) == 0) ||
               (-1 < (int)((uint)*(byte *)(param_1 + 0xe65) << 0x19))) goto LAB_001a88a0;
LAB_001a836c:
            iVar3 = thunk_FUN_001af08c("Set-Cookie:",uVar6,0xb);
            if (iVar3 == 0) {
              uVar6 = *(undefined4 *)(param_1 + 0xe4);
              goto LAB_001a8382;
            }
            FUN_001afde8(param_1,2);
            iVar3 = *(int *)(param_2 + 0x2ac);
            if (iVar3 == 0) {
              iVar3 = *(int *)(param_2 + 0x9c);
            }
            FUN_001a3e34(param_1,*(undefined4 *)(param_1 + 0xa8c),1,0,*(int *)(param_1 + 0xe4) + 0xb
                         ,iVar3,*(undefined4 *)(param_1 + 0xe50),
                         (*(uint *)(*(int *)(param_2 + 0x270) + 0x40) & 3) >> 1);
            FUN_001afe10(param_1,2);
          }
          else {
            iVar3 = thunk_FUN_001af08c("Content-Range:",uVar6,0xe);
            if (iVar3 == 0) {
              uVar6 = *(undefined4 *)(param_1 + 0xe4);
              if ((*(int *)(param_1 + 0xa8c) != 0) &&
                 ((int)((uint)*(byte *)(param_1 + 0xe65) << 0x19) < 0)) goto LAB_001a836c;
LAB_001a8382:
              if (-1 < (int)((uint)*(byte *)(param_1 + 0x564) << 0x1b)) {
                iVar3 = thunk_FUN_001af08c("Last-Modified:",uVar6,0xe);
                if ((iVar3 != 0) &&
                   ((*(int *)(param_1 + 0x7f4) != 0 ||
                    ((int)((uint)*(byte *)(param_1 + 0xa6d) << 0x1e) < 0)))) {
                  local_30 = time((time_t *)0x0);
                  uVar6 = FUN_001b0a84(*(int *)(param_1 + 0xe4) + 0xe,&local_30);
                  *(undefined4 *)(param_1 + 0x108) = uVar6;
                  if ((int)((uint)*(byte *)(param_1 + 0xa6d) << 0x1e) < 0) {
                    *(undefined4 *)(param_1 + 0xe74) = uVar6;
                  }
                  goto LAB_001a85de;
                }
                uVar6 = *(undefined4 *)(param_1 + 0xe4);
              }
LAB_001a88a0:
              iVar3 = thunk_FUN_001af08c("WWW-Authenticate:",uVar6,0x11);
              if ((iVar3 == 0) || (iVar3 = *(int *)(param_1 + 0xf0), iVar3 != 0x191)) {
                iVar7 = thunk_FUN_001af08c("Proxy-authenticate:",*(undefined4 *)(param_1 + 0xe4),
                                           0x13);
                iVar3 = *(int *)(param_1 + 0xf0);
                if ((iVar7 == 0) || (iVar3 != 0x197)) {
                  if (((iVar3 - 300U < 100) &&
                      (iVar3 = thunk_FUN_001af08c("Location:",*(undefined4 *)(param_1 + 0xe4),9),
                      iVar3 != 0)) && (*(int *)(param_1 + 0x118) == 0)) {
                    pcVar5 = (char *)FUN_001a59f0(*(undefined4 *)(param_1 + 0xe4));
                    if (pcVar5 == (char *)0x0) {
                      return 0x1b;
                    }
                    if (*pcVar5 == '\0') goto LAB_001a85dc;
                    *(char **)(param_1 + 0x118) = pcVar5;
                    if ((int)((uint)*(byte *)(param_1 + 0xa6e) << 0x1e) < 0) {
                      iVar3 = (*DAT_003624e8)();
                      *(int *)(param_1 + 0x11c) = iVar3;
                      if (iVar3 == 0) {
                        return 0x1b;
                      }
                      iVar3 = FUN_001a56ac(param_2);
                      goto joined_r0x001a8c9e;
                    }
                  }
                  else if (*(int *)(*(int *)(param_2 + 0x270) + 0x40) << 0xd < 0) {
                    return 4;
                  }
                  goto LAB_001a85de;
                }
              }
              iVar7 = FUN_001a59f0(*(undefined4 *)(param_1 + 0xe4));
              if (iVar7 == 0) {
                return 0x1b;
              }
              iVar3 = FUN_001a5fb4(param_2,iVar3 == 0x197,iVar7);
              (*DAT_003624e0)(iVar7);
              goto joined_r0x001a8c9e;
            }
            pcVar5 = (char *)(*(int *)(param_1 + 0xe4) + 0xe);
            cVar14 = '\0';
            if (*(char *)(*(int *)(param_1 + 0xe4) + 0xe) != '\0') {
              do {
                iVar3 = FUN_001a0fc0();
                if (iVar3 != 0) {
                  cVar14 = *pcVar5;
                  break;
                }
                cVar14 = *pcVar5;
                if (cVar14 == '*') break;
                pcVar5 = pcVar5 + 1;
                cVar14 = '\0';
              } while (*pcVar5 != '\0');
            }
            iVar3 = FUN_001a0fc0(cVar14);
            if (iVar3 == 0) {
              *(undefined4 *)(param_1 + 0xe00) = 0;
              *(undefined4 *)(param_1 + 0xe04) = 0;
            }
            else {
              iVar3 = FUN_001b0928(pcVar5,0,10,param_1 + 0xe8);
              if ((iVar3 == 0) &&
                 (*(int *)(param_1 + 0xe04) == *(int *)(param_1 + 0xec) &&
                  *(int *)(param_1 + 0xe00) == *(int *)(param_1 + 0xe8))) {
                *(byte *)(param_1 + 0x564) = *(byte *)(param_1 + 0x564) | 2;
              }
            }
          }
        }
        else {
          local_30 = 0;
          iStack_2c = 0;
          iVar3 = FUN_001b0a84(*(int *)(param_1 + 0xe4) + 0xc,0);
          if (iVar3 == -1) {
            FUN_001b0928(*(int *)(param_1 + 0xe4) + 0xc,0,10,&local_30);
            uVar16 = local_30;
            iVar3 = iStack_2c;
          }
          else {
            tVar4 = time((time_t *)0x0);
            uVar16 = iVar3 - tVar4;
            iVar3 = iVar3 - tVar4 >> 0x1f;
          }
          *(uint *)(param_1 + 0xea0) = uVar16;
          *(int *)(param_1 + 0xea4) = iVar3;
        }
      }
      else {
        iVar3 = thunk_FUN_001af08c("Transfer-Encoding:",iVar3,0x12);
        if (iVar3 == 0) {
          bVar1 = *(byte *)(param_1 + 0x564);
          iVar3 = *(int *)(param_1 + 0xe4);
          if ((bVar1 & 0x10) == 0) {
            iVar3 = thunk_FUN_001af08c("Content-Encoding:",iVar3,0x11);
            if (iVar3 == 0) {
              iVar3 = *(int *)(param_1 + 0xe4);
            }
            else {
              iVar3 = *(int *)(param_1 + 0xe4);
              if (*(int *)(param_1 + 0x924) != 0) {
                iVar3 = FUN_001afaf0(param_2,iVar3 + 0x11,bVar1 & 0x10);
                goto joined_r0x001a8c9e;
              }
            }
          }
          goto LAB_001a8338;
        }
        iVar3 = FUN_001afaf0(param_2,*(int *)(param_1 + 0xe4) + 0x12,1);
joined_r0x001a8c9e:
        if (iVar3 != 0) {
          return iVar3;
        }
      }
LAB_001a85de:
      uVar6 = *(undefined4 *)(param_1 + 0xe4);
      uVar11 = *(undefined4 *)(param_1 + 0xd4);
      if ((*(byte *)(param_1 + 0xa6e) & 0x10) == 0) {
        uVar13 = 2;
      }
      else {
        uVar13 = 3;
      }
      if ((int)((uint)*(byte *)(param_1 + 0xa6f) << 0x1e) < 0) {
        FUN_001a911c(param_1,1,uVar6,uVar11);
        uVar6 = *(undefined4 *)(param_1 + 0xe4);
        uVar11 = *(undefined4 *)(param_1 + 0xd4);
      }
      iVar3 = FUN_001a941c(param_2,uVar13,uVar6,uVar11);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar8 = *(uint *)(param_1 + 0xd4);
      uVar16 = *(uint *)(param_1 + 0xe78);
      uVar17 = *(uint *)(param_1 + 0xa8);
      *(uint *)(param_1 + 0xe78) = uVar16 + uVar8;
      *(uint *)(param_1 + 0xe7c) =
           ((int)uVar8 >> 0x1f) + *(int *)(param_1 + 0xe7c) + (uint)CARRY4(uVar16,uVar8);
      *(undefined4 *)(param_1 + 0xd4) = 0;
      *(uint *)(param_1 + 0xa8) = uVar17 + uVar8;
      *(uint *)(param_1 + 0xac) =
           ((int)uVar8 >> 0x1f) + *(int *)(param_1 + 0xac) + (uint)CARRY4(uVar17,uVar8);
      *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0xbc8);
    }
    else {
      cVar14 = *pcVar5;
      if (cVar14 != '\r' && cVar14 != '\n') {
        *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + 1;
        goto LAB_001a82e4;
      }
LAB_001a8190:
      if (cVar14 == '\r') {
        pcVar10 = pcVar5 + 1;
        *(char **)(param_1 + 0xe4) = pcVar10;
        if (pcVar5[1] == '\n') goto LAB_001a819a;
      }
      else {
        pcVar10 = *(char **)(param_1 + 0xe4);
LAB_001a819a:
        *(char **)(param_1 + 0xe4) = pcVar10 + 1;
      }
      iVar3 = *(int *)(param_1 + 0xf0);
      if (iVar3 - 100U < 100) {
        if (iVar3 == 100) {
          *(undefined4 *)(param_1 + 0xcc) = 0;
          *(byte *)(param_1 + 0x564) = *(byte *)(param_1 + 0x564) | 1;
          if (*(int *)(param_1 + 0xfc) != 0) {
            *(undefined4 *)(param_1 + 0xfc) = 0;
            *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 2;
            thunk_FUN_00197f84(param_1,0);
          }
        }
        else if (iVar3 == 0x65) {
          if (*(int *)(param_1 + 0x100) == 1) {
            FUN_001a9198(param_1,"Received 101\n");
            *(undefined4 *)(param_1 + 0x100) = 2;
            *(undefined4 *)(param_1 + 0xcc) = 0;
            *(byte *)(param_1 + 0x564) = *(byte *)(param_1 + 0x564) | 1;
            return 1;
          }
          *(byte *)(param_1 + 0x564) = *(byte *)(param_1 + 0x564) & 0xfe;
        }
        else {
          *(undefined4 *)(param_1 + 0xcc) = 0;
          *(byte *)(param_1 + 0x564) = *(byte *)(param_1 + 0x564) | 1;
        }
      }
      else {
        uVar16 = *(byte *)(param_1 + 0x564) & 0xfffffffe;
        *(char *)(param_1 + 0x564) = (char)uVar16;
        if (((*(int *)(param_1 + 0x8c) == -1 && *(int *)(param_1 + 0x88) == -1) &&
            (-1 < (int)(uVar16 << 0x1a))) &&
           ((-1 < (int)((uint)*(byte *)(param_2 + 0x254) << 0x1f) &&
            (((*(int *)(param_2 + 0x184) == 0xb &&
              (-1 < *(int *)(*(int *)(param_2 + 0x270) + 0x40) << 0xd)) &&
             (*(int *)(param_1 + 0x7fc) != 6)))))) {
          FUN_001a9198(param_1,"no chunk, no close, no size. Assume close to signal end\n");
          FUN_00197ec8(param_2,2);
        }
      }
      iVar3 = FUN_001a5474(param_2);
      if (iVar3 != 0) {
        FUN_001a9238(param_1,"The requested URL returned error: %d",*(undefined4 *)(param_1 + 0xf0))
        ;
        return 0x16;
      }
      uVar16 = *(int *)(param_1 + 0xe4) - *(int *)(param_1 + 0xbc8);
      if ((*(byte *)(param_1 + 0xa6e) & 0x10) == 0) {
        uVar6 = 2;
      }
      else {
        uVar6 = 3;
      }
      iVar3 = FUN_001a941c(param_2,uVar6,*(int *)(param_1 + 0xbc8),uVar16);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = uVar16 + *(uint *)(param_1 + 0xa8);
      *(uint *)(param_1 + 0xe7c) =
           ((int)uVar16 >> 0x1f) +
           *(int *)(param_1 + 0xe7c) + (uint)CARRY4(*(uint *)(param_1 + 0xe78),uVar16);
      iVar7 = ((int)uVar16 >> 0x1f) +
              *(int *)(param_1 + 0xac) + (uint)CARRY4(uVar16,*(uint *)(param_1 + 0xa8));
      *(int *)(param_1 + 0xa8) = iVar3;
      *(int *)(param_1 + 0xac) = iVar7;
      if (99 < *(int *)(param_1 + 0xf0) - 100U) {
        iVar7 = 0;
        iVar3 = iVar7;
      }
      *(int *)(param_1 + 0xb0) = iVar3;
      *(uint *)(param_1 + 0xe78) = *(uint *)(param_1 + 0xe78) + uVar16;
      *(int *)(param_1 + 0xb4) = iVar7;
      iVar3 = FUN_001a5a98(param_2);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (299 < *(int *)(param_1 + 0xf0)) {
        if ((((*(uint *)(param_2 + 0x254) & 0x30001) == 0) && (*(int *)(param_1 + 0x7fc) - 2U < 4))
           && (thunk_FUN_00197f84(param_1,0), -1 < (int)((uint)*(byte *)(param_1 + 0x564) << 0x1d)))
        {
          if ((int)((uint)*(byte *)(param_1 + 0xa6e) << 0x1f) < 0) {
            FUN_001a9198(param_1,"HTTP error before end of send, keep sending\n");
            if (*(int *)(param_1 + 0xfc) != 0) {
              *(undefined4 *)(param_1 + 0xfc) = 0;
              *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 2;
            }
          }
          else {
            FUN_001a9198(param_1,"HTTP error before end of send, stop sending\n");
            FUN_00197ec8(param_2,2);
            iVar3 = FUN_001add1c(param_2,iVar18);
            if (iVar3 != 0) {
              return iVar3;
            }
            *(byte *)(param_1 + 0x564) = *(byte *)(param_1 + 0x564) | 4;
            if ((int)((uint)*(byte *)(param_1 + 0xe65) << 0x1f) < 0) {
              *(undefined4 *)(param_1 + 0xfc) = 3;
            }
          }
        }
        if ((int)((uint)*(byte *)(param_2 + 0x256) << 0x1e) < 0) {
          FUN_001a9198(param_1,"Keep sending data to get tossed away!\n");
          *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 2;
        }
      }
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x564) << 0x1f)) {
        if (*(char *)(param_1 + 0xa6e) < '\0') {
          *param_4 = '\x01';
LAB_001a8652:
          if (*(int *)(param_1 + 0x8c) == -1 && *(int *)(param_1 + 0x88) == -1) {
            iVar18 = *(int *)(param_1 + 0x90);
            iVar3 = *(int *)(param_1 + 0x94);
          }
          else {
            FUN_001a31cc(param_1);
            iVar18 = *(int *)(param_1 + 0x88);
            iVar3 = *(int *)(param_1 + 0x8c);
            *(int *)(param_1 + 0x90) = iVar18;
            *(int *)(param_1 + 0x94) = iVar3;
          }
          if (iVar3 != 0 || iVar18 != 0) goto LAB_001a82c0;
          *param_4 = '\x01';
LAB_001a867c:
          *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) & 0xfffffffe;
          bVar1 = *(byte *)(param_1 + 0xa6f);
        }
        else {
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x564) << 0x1a)) goto LAB_001a8652;
          *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x8c) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
          *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
LAB_001a82c0:
          if (*param_4 != '\0') goto LAB_001a867c;
          bVar1 = *(byte *)(param_1 + 0xa6f);
        }
        if ((int)((uint)bVar1 << 0x1e) < 0) {
          FUN_001a911c(param_1,1,*(undefined4 *)(param_1 + 0xdc),uVar16);
          return 0;
        }
        goto LAB_001a82d4;
      }
      *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0xbc8);
      *(undefined4 *)(param_1 + 0xd4) = 0;
    }
    pcVar5 = *(char **)(param_1 + 0xd8);
    if (*pcVar5 == '\0') {
      return 0;
    }
    __n = *param_3;
  } while( true );
}
