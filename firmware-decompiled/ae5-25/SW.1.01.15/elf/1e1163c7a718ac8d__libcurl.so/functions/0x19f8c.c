// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00020dc4、FUN_000495e0、FUN_00020e30、FUN_00023ba0、FUN_0001e740，使用字符串 "%s cannot be done over CONNECT"，并访问全局量 DAT_00075880，按多分支选择处理路径。
// 名称：FUN_00019f8c
// 地址：0x19f8c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00019f8c(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  byte bVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  char *__s;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  undefined8 uVar16;
  int local_54;
  char local_36;
  char local_35;
  int local_34;
  undefined1 auStack_30 [4];
  int local_2c [2];

  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    *param_4 = '\x01';
    return 0;
  }
  puVar14 = *(undefined4 **)(param_1 + 8);
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  if (iVar1 != 0) {
    return iVar1;
  }
  if (*param_4 == '\0') {
    return 0;
  }
  *param_4 = '\0';
  if (puVar14 == (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 0xc);
    if ((int)((*(undefined4 **)(iVar1 + 0x1b4))[0x13] << 0x11) < 0) {
      FUN_00020dc4(param_2,"%s cannot be done over CONNECT",**(undefined4 **)(iVar1 + 0x1b4));
      return 1;
    }
    uVar13 = *(undefined4 *)(param_1 + 0x10);
    iVar12 = FUN_000495e0(param_2);
    if (iVar12 != 0) {
      return iVar12;
    }
    puVar14 = (undefined4 *)(*DAT_00075880)(1,0x218);
    if (puVar14 == (undefined4 *)0x0) {
      return 0x1b;
    }
    *puVar14 = uVar13;
    FUN_00020e30(param_2,"allocate connect buffer");
    FUN_00023ba0(puVar14 + 0x76,0x4000);
    FUN_00023ba0(puVar14 + 0x7a,0x100000);
    FUN_0001e740(iVar1,0);
    iVar1 = FUN_00019de0(puVar14,iVar1);
    if (iVar1 != 0) {
      return iVar1;
    }
    local_54 = *(int *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 8) = puVar14;
  }
  else {
    local_54 = *(int *)(param_1 + 0xc);
  }
  if (puVar14[0x84] != 4) {
    if (puVar14[0x84] != 5) {
LAB_0001a008:
      uVar16 = FUN_0001debc(param_2,0,1);
      if ((int)((ulonglong)uVar16 >> 0x20) < (int)(uint)((int)uVar16 == 0)) {
        iVar1 = 0x1c;
        FUN_00020dc4(param_2,"Proxy CONNECT aborted due to timeout");
        FUN_00019e58(param_1 + 0xc,puVar14,5,param_2);
        goto LAB_0001a14e;
      }
      switch(puVar14[0x84]) {
      case 0:
        iVar12 = *(int *)(param_1 + 0xc);
        FUN_00020e30(param_2,"Establish HTTP proxy tunnel to %s:%d",puVar14[1],puVar14[2]);
        (*DAT_00075874)(*(undefined4 *)(param_2 + 0x100));
        pcVar3 = *(char **)(iVar12 + 0x4c);
        __s = (char *)puVar14[1];
        uVar13 = puVar14[2];
        uVar4 = (*(byte *)(iVar12 + 0x1b1) & 0xf) >> 3;
        *(undefined4 *)(param_2 + 0x100) = 0;
        if (__s != pcVar3) {
          pcVar3 = strchr(__s,0x3a);
          uVar4 = 0;
          if (pcVar3 != (char *)0x0) {
            uVar4 = 1;
          }
        }
        if (uVar4 == 0) {
          puVar7 = &DAT_00061b48;
          pcVar3 = "";
        }
        else {
          puVar7 = &DAT_0005817c;
          pcVar3 = "]";
        }
        iVar2 = curl_maprintf("%s%s%s:%d",puVar7,__s,pcVar3,uVar13);
        if (iVar2 == 0) {
          iVar1 = 0x1b;
          puVar15 = (undefined1 *)0x0;
        }
        else {
          puVar15 = (undefined1 *)0x0;
          iVar1 = FUN_0002d8c4(param_2,iVar12,&DAT_00058214,4);
          if ((iVar1 == 0) &&
             (puVar15 = (undefined1 *)curl_maprintf("Host: %s\r\n",iVar2),
             puVar15 == (undefined1 *)0x0)) {
            (*DAT_00075874)(iVar2);
            iVar1 = 0x1b;
            iVar2 = 0;
          }
          else {
            iVar1 = FUN_0002de64(param_2,iVar12,"CONNECT",0,iVar2,1);
            if (iVar1 == 0) {
              if (*(char *)(iVar12 + 0xa0) == '\x01') {
                puVar7 = &UNK_00061d14;
              }
              else {
                puVar7 = &DAT_00061d04;
              }
              puVar10 = puVar14 + 0x7a;
              puVar8 = puVar15;
              if (puVar15 == (undefined1 *)0x0) {
                puVar8 = &DAT_00061b48;
              }
              puVar11 = *(undefined1 **)(param_2 + 0xb5c);
              if (puVar11 == (undefined1 *)0x0) {
                puVar11 = &DAT_00061b48;
              }
              iVar1 = FUN_00023c48(puVar10,"CONNECT %s HTTP/%s\r\n%s%s",iVar2,puVar7,puVar8,puVar11)
              ;
              if (((iVar1 == 0) &&
                  ((((iVar1 = FUN_0002d8c4(param_2,iVar12,"User-Agent",10), iVar1 != 0 ||
                     (*(int *)(param_2 + 0x53c) == 0)) ||
                    (iVar1 = FUN_00023c48(puVar10,"User-Agent: %s\r\n"), iVar1 == 0)) &&
                   ((iVar1 = FUN_0002d8c4(param_2,iVar12,"Proxy-Connection",0x10), iVar1 != 0 ||
                    (iVar1 = thunk_FUN_00023ad8(puVar10,"Proxy-Connection: Keep-Alive\r\n",0x1e),
                    iVar1 == 0)))))) &&
                 ((iVar1 = FUN_0002e828(param_2,1,puVar10), iVar1 == 0 &&
                  (iVar1 = thunk_FUN_00023ad8(puVar10,"\r\n",2), iVar1 == 0)))) {
                iVar1 = FUN_0002e1c0(puVar10,param_2,puVar14 + 4,param_2 + 0xbc0,0,*puVar14);
                puVar14[0x7f] = 0;
                if (iVar1 == 0) {
                  (*DAT_00075874)(puVar15);
                  (*DAT_00075874)(iVar2);
                  FUN_00019e58(param_1 + 0xc,puVar14,1,param_2);
                  goto switchD_0001a026_caseD_1;
                }
              }
            }
          }
        }
        FUN_00020dc4(param_2,"Failed sending CONNECT to proxy");
        (*DAT_00075874)(puVar15);
        (*DAT_00075874)(iVar2);
        goto LAB_0001a13e;
      case 1:
        goto switchD_0001a026_caseD_1;
      case 2:
        goto switchD_0001a026_caseD_2;
      case 3:
        goto switchD_0001a026_caseD_3;
      default:
        goto switchD_0001a026_default;
      }
    }
    iVar1 = 0x38;
    goto LAB_0001a14e;
  }
LAB_0001a3dc:
  (*DAT_00075874)(*(undefined4 *)(param_2 + 0xb5c));
  iVar12 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_2 + 0xb5c) = 0;
  iVar1 = 0;
  if ((iVar12 != 0) && (*(int *)(iVar12 + 0x210) == 4)) {
    bVar6 = *(byte *)(param_1 + 0x14);
    *param_4 = '\x01';
    *(byte *)(param_1 + 0x14) = bVar6 | 1;
    FUN_00019f48(param_1,param_2);
    return 0;
  }
LAB_0001a14e:
  *param_4 = '\0';
  return iVar1;
switchD_0001a026_caseD_1:
  if (puVar14[0x6e] == 1) {
    iVar12 = *(int *)(param_1 + 0xc);
    iVar1 = puVar14[0x7e];
    if (puVar14[0x7e] == 0) {
      *(undefined4 *)(param_2 + 0x108) = *(undefined4 *)(param_2 + 0x7dc);
      iVar1 = FUN_000495ec(param_2,*(undefined4 *)(param_2 + 0x474),local_2c);
      if (iVar1 != 0) goto LAB_0001a420;
      puVar14[0x7e] = local_2c[0];
      iVar1 = local_2c[0];
      if (local_2c[0] != 0) goto LAB_0001a230;
LAB_0001a494:
      puVar14[0x6e] = 0;
    }
    else {
LAB_0001a230:
      iVar1 = FUN_00040090(param_2,*(undefined4 *)(iVar12 + 0x1c8),*(undefined4 *)(param_2 + 0x108),
                           iVar1,local_2c);
      if (iVar1 != 0) {
LAB_0001a420:
        FUN_00020dc4(param_2,"Failed sending CONNECT to proxy");
        local_36 = puVar14[0x6e] != 1;
        goto LAB_0001a13e;
      }
      FUN_00020d40(param_2,2,*(undefined4 *)(param_2 + 0x108),local_2c[0]);
      iVar12 = puVar14[0x7e];
      iVar1 = *(int *)(param_2 + 0x108);
      puVar14[0x7e] = iVar12 - local_2c[0];
      *(int *)(param_2 + 0x108) = iVar1 + local_2c[0];
      if (iVar12 - local_2c[0] == 0) goto LAB_0001a494;
      if (puVar14[0x6e] == 1) {
        local_36 = '\0';
        goto LAB_0001a3dc;
      }
    }
  }
  local_36 = '\x01';
  if (puVar14[0x84] != 2) {
    if (puVar14[0x84] == 1) {
      *(byte *)(param_2 + 0x116) = *(byte *)(param_2 + 0x116) & 0xf7;
    }
    puVar14[0x84] = 2;
  }
switchD_0001a026_caseD_2:
  uVar13 = FUN_0001cf0c(param_1,param_2);
  local_36 = '\0';
  iVar1 = FUN_0001ce28(param_2,*puVar14);
  if (iVar1 != 0) {
    if (puVar14[0x80] != 0) {
LAB_0001a2d4:
      do {
        iVar1 = FUN_000403f0(param_2,uVar13,&local_35,1,&local_34);
        if (iVar1 == 0x51) {
          iVar1 = 0;
          goto LAB_0001a538;
        }
        iVar12 = FUN_0003e6d8(param_2);
        if (iVar12 != 0) {
          iVar1 = 0x2a;
          goto LAB_0001a538;
        }
        if (iVar1 != 0) {
          puVar14[0x80] = 0;
LAB_0001a670:
          local_36 = '\x01';
          iVar12 = FUN_0003e6d8(param_2);
          if (iVar12 != 0) goto LAB_0001a67c;
          goto LAB_0001a13e;
        }
        if (local_34 < 1) {
          if (((*(int *)(param_2 + 0x138) == 0) || (*(int *)(param_2 + 0x8ac) == 0)) ||
             (*(int *)(param_2 + 0xb5c) == 0)) {
            iVar1 = 0x38;
            FUN_00020dc4(param_2,"Proxy CONNECT aborted");
            puVar14[0x80] = 0;
            goto LAB_0001a670;
          }
          *(byte *)(puVar14 + 0x85) = *(byte *)(puVar14 + 0x85) | 2;
          FUN_00020e30(param_2,"Proxy CONNECT connection closed");
          puVar14[0x80] = 0;
          break;
        }
        if (puVar14[0x80] == 2) {
          iVar12 = puVar14[0x82];
          if (iVar12 == 0 && puVar14[0x83] == 0) {
            local_2c[0] = iVar1;
            iVar1 = FUN_00031f74(param_2,&local_35,1,local_2c,auStack_30);
            if (iVar1 != -1) goto LAB_0001a45a;
            FUN_00020e30(param_2,"chunk reading DONE");
            puVar14[0x80] = 0;
            break;
          }
          iVar1 = puVar14[0x83] + -1 + (uint)(iVar12 != 0);
          puVar14[0x82] = iVar12 + -1;
          puVar14[0x83] = iVar1;
          if (iVar1 < (int)(uint)(iVar12 + -1 == 0)) {
            puVar14[0x80] = 0;
            break;
          }
          goto LAB_0001a2d4;
        }
        puVar10 = puVar14 + 0x76;
        iVar1 = thunk_FUN_00023ad8(puVar10,&local_35,1);
        if (iVar1 != 0) {
          iVar1 = 0x38;
          FUN_00020dc4(param_2,"CONNECT response too large");
          iVar12 = FUN_0003e6d8(param_2);
          if (iVar12 == 0) goto LAB_0001a13e;
          goto LAB_0001a67c;
        }
        if (local_35 == '\n') {
          puVar14[0x7f] = puVar14[0x7f] + 1;
          pcVar3 = (char *)FUN_00023c6c(puVar10);
          uVar4 = FUN_00023c74(puVar10);
          FUN_00020d40(param_2,1,pcVar3,uVar4);
          if ((*(byte *)(param_2 + 0x678) & 0x10) == 0) {
            bVar9 = *(byte *)(param_2 + 0x676) & 1;
            bVar6 = bVar9 | 10;
            if (puVar14[0x7f] == 1) {
              bVar6 = bVar9 | 0xe;
            }
            iVar1 = FUN_000400e4(param_2,bVar6,pcVar3);
            if (iVar1 != 0) goto LAB_0001a538;
          }
          uVar5 = *(uint *)(param_2 + 3000);
          *(uint *)(param_2 + 3000) = uVar5 + uVar4;
          *(uint *)(param_2 + 0xbbc) =
               *(int *)(param_2 + 0xbbc) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,uVar4);
          if (*pcVar3 != '\n' && *pcVar3 != '\r') {
            iVar1 = curl_strnequal(pcVar3,"WWW-Authenticate:",0x11);
            if (((iVar1 == 0) || (iVar1 = *(int *)(param_2 + 0xd8), iVar1 != 0x191)) &&
               ((iVar1 = curl_strnequal(pcVar3,"Proxy-authenticate:",0x13), iVar1 == 0 ||
                (iVar1 = *(int *)(param_2 + 0xd8), iVar1 != 0x197)))) {
              iVar1 = curl_strnequal(pcVar3,"Content-Length:",0xf);
              if (iVar1 == 0) {
                iVar1 = FUN_0002e3c0(pcVar3,"Connection:",0xb,"close",5);
                if (iVar1 == 0) {
                  iVar1 = curl_strnequal(pcVar3,"Transfer-Encoding:",0x12);
                  if (iVar1 == 0) {
                    iVar1 = FUN_0002e3c0(pcVar3,"Proxy-Connection:",0x11,"close",5);
                    if (iVar1 != 0) goto LAB_0001a6d2;
                    iVar1 = strncmp(pcVar3,"HTTP/1.",7);
                    if (((((iVar1 == 0) && ((byte)pcVar3[7] - 0x30 < 2)) && (pcVar3[8] == ' ')) &&
                        ((((byte)pcVar3[9] - 0x30 & 0xff) < 10 &&
                         (((byte)pcVar3[10] - 0x30 & 0xff) < 10)))) &&
                       ((((byte)pcVar3[0xb] - 0x30 & 0xff) < 10 && (9 < (byte)pcVar3[0xc] - 0x30))))
                    {
                      iVar1 = ((byte)pcVar3[9] - 0x30) * 100 + ((byte)pcVar3[10] - 0x30) * 10 +
                              ((byte)pcVar3[0xb] - 0x30);
                      *(int *)(param_2 + 0xd8) = iVar1;
                      *(int *)(param_2 + 0xbac) = iVar1;
                    }
                  }
                  else if (*(int *)(param_2 + 0xd8) - 200U < 100) {
                    FUN_00020e30(param_2,"Ignoring Transfer-Encoding in CONNECT %03d response");
                  }
                  else {
                    iVar1 = FUN_0002e3c0(pcVar3,"Transfer-Encoding:",0x12,"chunked",7);
                    if (iVar1 != 0) {
                      FUN_00020e30(param_2,"CONNECT responded chunked");
                      *(byte *)(puVar14 + 0x85) = *(byte *)(puVar14 + 0x85) | 1;
                      FUN_00031f60(param_2);
                    }
                  }
                }
                else {
LAB_0001a6d2:
                  *(byte *)(puVar14 + 0x85) = *(byte *)(puVar14 + 0x85) | 2;
                }
              }
              else if (*(int *)(param_2 + 0xd8) - 200U < 100) {
                FUN_00020e30(param_2,"Ignoring Content-Length in CONNECT %03d response");
              }
              else {
                FUN_00046dd0(pcVar3 + 0xf,0,10,puVar14 + 0x82);
              }
            }
            else {
              iVar12 = FUN_0002dbec(pcVar3);
              if (iVar12 == 0) {
                iVar1 = 0x1b;
                goto LAB_0001a538;
              }
              iVar1 = FUN_0002df74(param_2,iVar1 == 0x197,iVar12);
              (*DAT_00075874)(iVar12);
              if (iVar1 != 0) goto LAB_0001a538;
            }
            FUN_00023bd0(puVar10);
            goto LAB_0001a45a;
          }
          if ((*(int *)(param_2 + 0xd8) != 0x197) ||
             ((int)((uint)*(byte *)(param_2 + 0xb98) << 0x1a) < 0)) {
            uVar4 = 0;
LAB_0001a52a:
            puVar14[0x80] = uVar4;
            break;
          }
          puVar14[0x80] = 2;
          if (!(puVar14[0x82] != 0 || puVar14[0x83] != 0)) {
            uVar4 = *(byte *)(puVar14 + 0x85) & 1;
            if ((*(byte *)(puVar14 + 0x85) & 1) != 0) {
              FUN_00020e30(param_2,"Ignore chunked response-body");
              *(byte *)(param_2 + 0x116) = *(byte *)(param_2 + 0x116) | 8;
              if (pcVar3[1] == '\n') {
                pcVar3 = pcVar3 + 1;
              }
              iVar1 = FUN_00031f74(param_2,pcVar3 + 1,1,&local_34,local_2c);
              if (iVar1 == -1) {
                FUN_00020e30(param_2,"chunk reading DONE");
                puVar14[0x80] = 0;
              }
              goto LAB_0001a45a;
            }
            goto LAB_0001a52a;
          }
          FUN_00020e30(param_2,"Ignore %lld bytes of response-body");
          iVar1 = puVar14[0x80];
        }
        else {
LAB_0001a45a:
          iVar1 = puVar14[0x80];
        }
      } while (iVar1 != 0);
    }
    local_36 = '\x01';
    if (*(int *)(param_2 + 0xbac) - 200U < 100) goto LAB_0001a346;
    iVar1 = FUN_0002dc9c(param_2);
LAB_0001a538:
    iVar12 = FUN_0003e6d8(param_2);
    if (iVar12 == 0) {
      if (iVar1 == 0) goto LAB_0001a352;
      goto LAB_0001a13e;
    }
LAB_0001a67c:
    iVar1 = 0x2a;
LAB_0001a13e:
    FUN_00019e58(param_1 + 0xc,puVar14,5,param_2);
    goto LAB_0001a14e;
  }
LAB_0001a346:
  iVar1 = FUN_0003e6d8(param_2);
  if (iVar1 != 0) goto LAB_0001a67c;
LAB_0001a352:
  if (local_36 == '\0') goto LAB_0001a3dc;
  if (puVar14[0x84] != 3) {
    if (puVar14[0x84] == 1) {
      *(byte *)(param_2 + 0x116) = *(byte *)(param_2 + 0x116) & 0xf7;
    }
    puVar14[0x84] = 3;
  }
switchD_0001a026_caseD_3:
  if (*(int *)(param_2 + 0x100) == 0) goto LAB_0001a3ae;
  if (((int)((uint)*(byte *)(puVar14 + 0x85) << 0x1e) < 0) ||
     ((*(byte *)(local_54 + 0x1b0) & 0x40) != 0)) {
    FUN_00020e30(param_2,"Connect me again please");
    FUN_0001cca4(param_1,param_2);
    FUN_0001e740(local_54,0);
    iVar1 = FUN_0001cc90(*(undefined4 *)(param_1 + 4),param_2,0,&local_36);
    if (iVar1 != 0) goto LAB_0001a13e;
    goto LAB_0001a3dc;
  }
  FUN_00019e58(param_1 + 0xc,puVar14,*(byte *)(local_54 + 0x1b0) & 0x40,param_2);
switchD_0001a026_default:
  if (*(int *)(param_2 + 0x100) == 0) goto LAB_0001a3ae;
  goto LAB_0001a008;
LAB_0001a3ae:
  if (99 < *(int *)(param_2 + 0xbac) - 200U) {
    iVar1 = 0x38;
    (*DAT_00075874)(0);
    *(undefined4 *)(param_2 + 0x100) = 0;
    FUN_0001e740(local_54,2);
    FUN_00019e58(param_1 + 0xc,puVar14,5,param_2);
    FUN_00020dc4(param_2,"CONNECT tunnel failed, response %d",*(undefined4 *)(param_2 + 0xd8));
    goto LAB_0001a14e;
  }
  FUN_00019e58(param_1 + 0xc,puVar14,4,param_2);
  FUN_00020e30(param_2,"CONNECT tunnel established, response %d",*(undefined4 *)(param_2 + 0xbac));
  goto LAB_0001a3dc;
}
