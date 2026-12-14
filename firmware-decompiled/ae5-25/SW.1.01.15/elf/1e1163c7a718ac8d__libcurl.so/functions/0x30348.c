// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_strnequal、FUN_00046dd0、FUN_00020dc4、FUN_0001e740、FUN_00020e30，使用字符串 "Content-Length:"，并访问全局量 DAT_00075874，根据条件分支处理。
// 名称：FUN_00030348
// 地址：0x30348
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00030348(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  time_t tVar5;
  char cVar6;
  byte bVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  bool bVar11;
  undefined8 local_28;

  if (((-1 < (int)((uint)*(byte *)(param_1 + 0x116) << 0x1b)) &&
      (bVar7 = *(byte *)(param_1 + 0x677), (bVar7 & 4) == 0)) &&
     (iVar1 = curl_strnequal(param_3,"Content-Length:",0xf), iVar1 != 0)) {
    iVar1 = FUN_00046dd0(param_3 + 0xf,bVar7 & 4,10,&local_28);
    if (iVar1 == 0) {
      *(int *)(param_1 + 0x80) = (int)local_28;
      *(int *)(param_1 + 0x84) = local_28._4_4_;
      *(int *)(param_1 + 0x88) = (int)local_28;
      *(int *)(param_1 + 0x8c) = local_28._4_4_;
      return 0;
    }
    if (iVar1 != 1) {
      FUN_00020dc4(param_1,"Invalid Content-Length: value");
      return 8;
    }
    if (*(int *)(param_1 + 0x48c) == 0 && *(int *)(param_1 + 0x488) == 0) {
      FUN_0001e740(param_2,2);
      FUN_00020e30(param_1,"Overflow Content-Length: value");
      return 0;
    }
    FUN_00020dc4(param_1,"Maximum file size exceeded");
    return 0x3f;
  }
  iVar1 = curl_strnequal(param_3,"Content-Type:",0xd);
  if (iVar1 != 0) {
    pcVar9 = (char *)FUN_0002dbec(param_3);
    if (pcVar9 == (char *)0x0) {
      return 0x1b;
    }
    iVar1 = 0;
    if (*pcVar9 != '\0') {
      (*DAT_00075874)(*(undefined4 *)(param_1 + 0xbd4));
      *(char **)(param_1 + 0xbd4) = pcVar9;
      return 0;
    }
    goto LAB_000304f8;
  }
  if (*(char *)(param_2 + 0x315) == '\n') {
    if ((int)((uint)*(byte *)(param_2 + 0x1b0) << 0x1f) < 0) {
      iVar1 = FUN_0002e3c0(param_3,"Proxy-Connection:",0x11,"keep-alive",10);
      if (iVar1 != 0) {
        FUN_0001e740(param_2,0);
        FUN_00020e30(param_1,"HTTP/1.0 proxy connection set to keep alive");
        return 0;
      }
      cVar6 = *(char *)(param_2 + 0x315);
      if (cVar6 == '\v') goto LAB_00030508;
LAB_00030574:
      if (cVar6 != '\n') goto LAB_00030392;
    }
    iVar1 = FUN_0002e3c0(param_3,"Connection:",0xb,"keep-alive",10);
    if (iVar1 != 0) {
      FUN_0001e740(param_2,0);
      FUN_00020e30(param_1,"HTTP/1.0 connection set to keep alive");
      return 0;
    }
  }
  else if (*(char *)(param_2 + 0x315) == '\v') {
LAB_00030508:
    if ((int)((uint)*(byte *)(param_2 + 0x1b0) << 0x1f) < 0) {
      iVar1 = FUN_0002e3c0(param_3,"Proxy-Connection:",0x11,"close",5);
      if (iVar1 != 0) {
        FUN_0001e740(param_2,1);
        FUN_00020e30(param_1,"HTTP/1.1 proxy connection set close");
        return 0;
      }
      cVar6 = *(char *)(param_2 + 0x315);
      goto LAB_00030574;
    }
  }
LAB_00030392:
  iVar1 = FUN_0002e3c0(param_3,"Connection:",0xb,"close",5);
  if (iVar1 != 0) {
    FUN_0001e740(param_2,2);
    return 0;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x116) << 0x1b)) {
    iVar1 = curl_strnequal(param_3,"Transfer-Encoding:",0x12);
    if (iVar1 != 0) {
      iVar1 = FUN_0001e9bc(param_1,param_3 + 0x12,1);
      if (iVar1 != 0) {
        return iVar1;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x116) << 0x1a) < 0) {
        return 0;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x675) << 0x19) < 0) {
        FUN_0001e740(param_2,1);
        *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) | 0x40;
        return 0;
      }
      return 0;
    }
    bVar7 = *(byte *)(param_1 + 0x116);
    if ((((bVar7 & 0x10) == 0) &&
        (iVar1 = curl_strnequal(param_3,"Content-Encoding:",0x11), iVar1 != 0)) &&
       (*(int *)(param_1 + 0x4d0) != 0)) {
      iVar1 = FUN_0001e9bc(param_1,param_3 + 0x11,bVar7 & 0x10);
      return iVar1;
    }
  }
  iVar1 = curl_strnequal(param_3,"Retry-After:",0xc);
  if (iVar1 != 0) {
    local_28 = 0;
    FUN_00046dd0(param_3 + 0xc,0,10,&local_28);
    if ((int)local_28 == 0 && local_28._4_4_ == 0) {
      iVar1 = FUN_0003caa0(param_3 + 0xc);
      if (iVar1 == -1) {
      }
      else {
        tVar5 = time((time_t *)0x0);
        local_28._0_4_ = iVar1 - tVar5;
        local_28._4_4_ = (int)local_28 >> 0x1f;
      }
    }
    *(int *)(param_1 + 0xbe0) = (int)local_28;
    *(int *)(param_1 + 0xbe4) = local_28._4_4_;
    return 0;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x116) << 0x1b) < 0) {
    if ((*(int *)(param_1 + 0x680) != 0) && ((int)((uint)*(byte *)(param_1 + 0xb99) << 0x1a) < 0)) {
LAB_000303ec:
      iVar1 = curl_strnequal(param_3,"Set-Cookie:",0xb);
      if (iVar1 != 0) {
        pcVar9 = *(char **)(param_1 + 0xb78);
        if (pcVar9 == (char *)0x0) {
          pcVar9 = *(char **)(param_2 + 0x4c);
        }
        if (((*(int *)(*(int *)(param_2 + 0x1b4) + 0x44) << 0x1e < 0) ||
            (iVar1 = curl_strequal("localhost",pcVar9), iVar1 != 0)) ||
           (iVar1 = strcmp(pcVar9,"127.0.0.1"), iVar1 == 0)) {
          bVar11 = true;
        }
        else {
          iVar1 = strcmp(pcVar9,"::1");
          bVar11 = iVar1 == 0;
        }
        FUN_00042e04(param_1,2);
        FUN_0001efbc(param_1,*(undefined4 *)(param_1 + 0x680),1,0,param_3 + 0xb,pcVar9,
                     *(undefined4 *)(param_1 + 0xaec),bVar11);
        FUN_00042e2c(param_1,2);
        return 0;
      }
      goto LAB_000305d8;
    }
  }
  else {
    iVar1 = curl_strnequal(param_3,"Content-Range:",0xe);
    if (iVar1 != 0) {
      cVar6 = *(char *)(param_3 + 0xe);
      pcVar9 = (char *)(param_3 + 0xe);
      bVar7 = cVar6 - 0x30;
      if ((cVar6 == '\0' || 8 < bVar7) && (cVar6 != '\0' && bVar7 != 9)) {
        do {
          if (cVar6 == '*') goto LAB_000305b8;
          pcVar9 = pcVar9 + 1;
          cVar6 = *pcVar9;
          bVar7 = cVar6 - 0x30;
        } while (cVar6 != '\0' && 9 < bVar7);
      }
      if (bVar7 < 10) {
        iVar1 = FUN_00046dd0(pcVar9,0,10,param_1 + 0xd0);
        if (iVar1 != 0) {
          return 0;
        }
        if (*(int *)(param_1 + 0xa8c) == *(int *)(param_1 + 0xd4) &&
            *(int *)(param_1 + 0xa88) == *(int *)(param_1 + 0xd0)) {
          *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) | 2;
          return 0;
        }
        return 0;
      }
LAB_000305b8:
      *(undefined8 *)(param_1 + 0xa88) = 0;
      return 0;
    }
    if ((*(int *)(param_1 + 0x680) != 0) && ((int)((uint)*(byte *)(param_1 + 0xb99) << 0x1a) < 0))
    goto LAB_000303ec;
LAB_000305d8:
    iVar1 = (uint)*(byte *)(param_1 + 0x116) << 0x1b;
    if (((-1 < iVar1) && (iVar2 = curl_strnequal(param_3,"Last-Modified:",0xe), iVar2 != 0)) &&
       ((*(char *)(param_1 + 0x388) != '\0' || (*(char *)(param_1 + 0x673) < '\0')))) {
      uVar3 = FUN_0003caa0(param_3 + 0xe);
      bVar11 = *(char *)(param_1 + 0x673) < '\0';
      if (bVar11) {
        iVar1 = 0;
      }
      *(undefined4 *)(param_1 + 0xf4) = uVar3;
      if (bVar11) {
        *(undefined4 *)(param_1 + 0xbb4) = uVar3;
        return iVar1;
      }
      return 0;
    }
  }
  iVar1 = curl_strnequal(param_3,"WWW-Authenticate:",0x11);
  if ((iVar1 == 0) || (iVar1 = *(int *)(param_1 + 0xd8), iVar1 != 0x191)) {
    iVar2 = curl_strnequal(param_3,"Proxy-authenticate:",0x13);
    iVar1 = *(int *)(param_1 + 0xd8);
    if ((iVar2 == 0) || (iVar1 != 0x197)) {
      if (((99 < iVar1 - 300U) || (iVar1 = curl_strnequal(param_3,"Location:",9), iVar1 == 0)) ||
         (*(int *)(param_1 + 0xfc) != 0)) {
        if (((*(int *)(param_1 + 0x684) == 0) ||
            (iVar1 = curl_strnequal(param_3,"Strict-Transport-Security:",0x1a), iVar1 == 0)) ||
           (-1 < *(int *)(*(int *)(param_2 + 0x1b4) + 0x4c) << 0x1f)) {
          if (*(int *)(param_1 + 0x688) == 0) {
            iVar1 = *(int *)(param_2 + 0x1b4);
          }
          else {
            iVar2 = curl_strnequal(param_3,"Alt-Svc:",8);
            iVar1 = *(int *)(param_2 + 0x1b4);
            if ((iVar2 != 0) && (*(int *)(iVar1 + 0x4c) << 0x1f < 0)) {
              if (*(char *)(param_2 + 0x315) == '\x1e') {
                uVar3 = 0x20;
              }
              else if (*(char *)(param_2 + 0x315) == '\x14') {
                uVar3 = 0x10;
              }
              else {
                uVar3 = 8;
              }
              uVar8 = *(undefined4 *)(param_1 + 0x688);
              uVar10 = *(undefined4 *)(param_2 + 0x4c);
              uVar4 = FUN_00050660(*(undefined4 *)(param_2 + 0x300));
              iVar1 = FUN_00018894(param_1,uVar8,param_3 + 8,uVar3,uVar10,uVar4);
              return iVar1;
            }
          }
          if (*(int *)(iVar1 + 0x44) << 0xd < 0) {
            iVar1 = FUN_0003fbcc(param_1,param_3);
            return iVar1;
          }
        }
        else {
          iVar1 = FUN_0002cc5c(*(undefined4 *)(param_1 + 0x684),*(undefined4 *)(param_2 + 0x4c),
                               param_3 + 0x1a);
          if (iVar1 != 0) {
            FUN_00020e30(param_1,"Illegal STS header skipped");
          }
        }
        return 0;
      }
      pcVar9 = (char *)FUN_0002dbec(param_3);
      if (pcVar9 == (char *)0x0) {
        return 0x1b;
      }
      if (*pcVar9 == '\0') {
        (*DAT_00075874)();
        return 0;
      }
      *(char **)(param_1 + 0xfc) = pcVar9;
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x675) << 0x1a)) {
        return 0;
      }
      iVar1 = (*DAT_0007587c)();
      *(int *)(param_1 + 0x100) = iVar1;
      if (iVar1 == 0) {
        return 0x1b;
      }
      iVar1 = FUN_0002d478(param_1,param_2);
      if (iVar1 == 0) {
        *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) | 2;
        return 0;
      }
      return iVar1;
    }
  }
  pcVar9 = (char *)FUN_0002dbec(param_3);
  if (pcVar9 == (char *)0x0) {
    return 0x1b;
  }
  iVar1 = FUN_0002df74(param_1,iVar1 == 0x197,pcVar9);
LAB_000304f8:
  (*DAT_00075874)(pcVar9);
  return iVar1;
}
