// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 builtin_strncpy、memset、strlen、FUN_00020e30、FUN_00045300，使用字符串 "unknown"，并访问全局量 LAB_00045854，按多分支选择处理路径。
// 名称：FUN_000453d8
// 地址：0x453d8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000453d8(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  size_t sVar3;
  size_t __n;
  size_t __n_00;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  int *local_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  char local_128 [260];

  iVar6 = *(int *)(param_1 + 0xc);
  builtin_strncpy(local_128,"unknown",8);
  pcVar8 = *(char **)(param_3 + 0x7d8);
  memset(local_128 + 8,0,0xf8);
  pcVar13 = (char *)param_2[3];
  bVar10 = *(byte *)(iVar6 + 0x80);
  bVar2 = bVar10 == 5;
  sVar3 = strlen(pcVar13);
  bVar1 = *(byte *)(param_3 + 0x463);
  local_13c = (int *)0x0;
  switch(*param_2) {
  case 1:
    if ((int)((uint)*(byte *)(iVar6 + 0x1b0) << 0x1f) < 0) {
      FUN_00020e30(param_3,"SOCKS5: connecting to HTTP proxy %s port %d",pcVar13,param_2[4]);
    }
    bVar16 = 4 < bVar10;
    bVar14 = bVar10 != 5;
    if (bVar14) {
      bVar16 = 0xfe < sVar3;
    }
    bVar15 = sVar3 != 0xff;
    if (bVar16 && (bVar14 && bVar15)) {
      bVar10 = 1;
    }
    if (!bVar16 || (!bVar14 || !bVar15)) {
      bVar10 = 0;
    }
    if (bVar16 && (bVar14 && bVar15)) {
      FUN_00020e30(param_3,
                   "SOCKS5: server resolving disabled for hostnames of length > 255 [actual len=%zu]"
                   ,sVar3);
      bVar2 = bVar10;
    }
    if ((bVar1 & 0xfa) != 0) {
      FUN_00020e30(param_3,"warning: unsupported value passed to CURLOPT_SOCKS5_AUTH: %u",bVar1);
    }
    if ((bVar1 & 1) == 0) {
      param_2[5] = 0;
    }
    *pcVar8 = '\x05';
    pcVar8[2] = '\0';
    if (param_2[5] == 0) {
      cVar5 = '\x01';
      iVar9 = 3;
    }
    else {
      iVar9 = 4;
      cVar5 = '\x02';
      pcVar8[3] = '\x02';
    }
    pcVar8[1] = cVar5;
    uVar4 = *(undefined4 *)(param_1 + 4);
    param_2[2] = (int)pcVar8;
    param_2[1] = iVar9;
    iVar9 = FUN_00045300(uVar4,param_2 + 1,param_2 + 2,param_3,0x1d,"initial SOCKS5 request");
    if (iVar9 != 0) {
      return iVar9;
    }
    if (param_2[1] != 0) {
      return 0;
    }
    if (*param_2 != 4) {
      *param_2 = 4;
    }
    break;
  case 2:
    iVar9 = FUN_00045300(*(undefined4 *)(param_1 + 4),param_2 + 1,param_2 + 2,param_3,0x1d,
                         "initial SOCKS5 request");
    if (iVar9 != 0) {
      return iVar9;
    }
    if (param_2[1] != 0) {
      return 0;
    }
    break;
  case 3:
    break;
  case 4:
    goto LAB_00045854;
  default:
    goto switchD_00045440_caseD_5;
  case 6:
    goto switchD_00045440_caseD_6;
  case 7:
    goto switchD_00045440_caseD_7;
  case 8:
    goto LAB_00045630;
  case 9:
    goto switchD_00045440_caseD_9;
  case 10:
    local_13c = (int *)FUN_0002bf24(param_3,pcVar13,param_2[4]);
    if (local_13c == (int *)0x0) {
LAB_00045978:
      iVar6 = FUN_0002c540(param_3,&local_13c);
      if (local_13c == (int *)0x0) {
        if (iVar6 == 0) {
          return 0;
        }
        return 0x1b;
      }
    }
    else {
      *(int **)(param_3 + 0x8b8) = local_13c;
      *(byte *)(param_3 + 0x8cc) = *(byte *)(param_3 + 0x8cc) | 1;
      FUN_00020e30(param_3,"SOCKS5: hostname \'%s\' found",param_2[3]);
      if (local_13c == (int *)0x0) goto LAB_00045978;
    }
    goto LAB_000456f6;
  case 0xb:
    goto switchD_00045440_caseD_b;
  case 0xc:
    *pcVar8 = '\x05';
    pcVar8[1] = '\x01';
    pcVar8[2] = '\0';
    if (bVar10 == 5) {
      pcVar13 = pcVar8 + 3;
      iVar9 = 4;
      iVar6 = 5;
      goto LAB_0004546e;
    }
    goto LAB_000458ee;
  case 0xd:
    iVar6 = 2;
    iVar9 = 1;
    pcVar13 = pcVar8;
    goto LAB_0004546e;
  case 0xe:
    goto switchD_00045440_caseD_e;
  case 0xf:
    goto LAB_000454c2;
  case 0x10:
    goto LAB_00045520;
  }
  param_2[2] = (int)pcVar8;
  param_2[1] = 2;
LAB_00045854:
  iVar9 = FUN_0004536c(*(undefined4 *)(param_1 + 4),param_2 + 1,param_2 + 2,param_3,0xf,
                       "initial SOCKS5 response");
  if (iVar9 != 0) {
    return iVar9;
  }
  if (param_2[1] != 0) {
    return 0;
  }
  if (*pcVar8 != '\x05') {
    FUN_00020dc4(param_3,"Received invalid version in initial SOCKS5 response.");
    return 2;
  }
  cVar5 = pcVar8[1];
  if (cVar5 != '\0') {
    if (cVar5 != '\x02') {
      if (cVar5 == '\x01') {
        FUN_00020dc4(param_3,"SOCKS5 GSSAPI per-message authentication is not supported.");
        return 5;
      }
      if (cVar5 == -1) {
        FUN_00020dc4(param_3,"No authentication method was acceptable.");
        return 0xc;
      }
      FUN_00020dc4(param_3,"Undocumented SOCKS5 mode attempted to be used by server.");
      return 0x20;
    }
    if (*param_2 != 6) {
      *param_2 = 6;
    }
switchD_00045440_caseD_6:
    if ((char *)param_2[5] == (char *)0x0) {
      pcVar8[1] = '\0';
      *pcVar8 = '\x01';
LAB_0004599a:
      iVar9 = 3;
      pcVar8[2] = '\0';
    }
    else {
      pcVar13 = (char *)param_2[6];
      if (pcVar13 == (char *)0x0) {
        pcVar8[1] = '\0';
        *pcVar8 = '\x01';
        goto LAB_0004599a;
      }
      __n = strlen((char *)param_2[5]);
      __n_00 = strlen(pcVar13);
      pcVar8[1] = (char)__n;
      iVar12 = __n + 2;
      *pcVar8 = '\x01';
      iVar9 = __n + 3;
      if ((void *)param_2[5] != (void *)0x0) {
        if (__n == 0) {
          iVar12 = 2;
          iVar9 = 3;
        }
        else {
          if (0xff < __n) {
            FUN_00020dc4(param_3,"Excessive user name length for proxy auth");
            return 0xb;
          }
          iVar9 = __n + 3;
          memcpy(pcVar8 + 2,(void *)param_2[5],__n);
          iVar12 = __n + 2;
        }
      }
      pcVar8[iVar12] = (char)__n_00;
      if ((void *)param_2[6] == (void *)0x0) {
LAB_000455e4:
        iVar9 = __n_00 + iVar9;
      }
      else if (__n_00 != 0) {
        if (0xff < __n_00) {
          FUN_00020dc4(param_3,"Excessive password length for proxy auth");
          return 10;
        }
        memcpy(pcVar8 + iVar9,(void *)param_2[6],__n_00);
        goto LAB_000455e4;
      }
    }
    param_2[1] = iVar9;
    param_2[2] = (int)pcVar8;
    if (*param_2 != 7) {
      *param_2 = 7;
    }
switchD_00045440_caseD_7:
    iVar9 = FUN_00045300(*(undefined4 *)(param_1 + 4),param_2 + 1,param_2 + 2,param_3,0x1c,
                         "SOCKS5 sub-negotiation request");
    if (iVar9 != 0) {
      return iVar9;
    }
    if (param_2[1] != 0) {
      return 0;
    }
    param_2[1] = 2;
    param_2[2] = (int)pcVar8;
    if (*param_2 != 8) {
      *param_2 = 8;
    }
LAB_00045630:
    iVar9 = FUN_0004536c(*(undefined4 *)(param_1 + 4),param_2 + 1,param_2 + 2,param_3,0xe,
                         "SOCKS5 sub-negotiation response");
    if (iVar9 != 0) {
      return iVar9;
    }
    if (param_2[1] != 0) {
      return 0;
    }
    if (pcVar8[1] != '\0') {
      FUN_00020dc4(param_3,"User was rejected by the SOCKS5 server (%d %d).",*pcVar8);
      return 0x21;
    }
  }
  if (*param_2 != 9) {
    *param_2 = 9;
  }
switchD_00045440_caseD_9:
  if (bVar2 != 0) {
    iVar6 = FUN_0002c554(param_3,param_2[3],param_2[4],1,&local_13c);
    if (iVar6 == -1) {
      return 0x1b;
    }
    if (iVar6 == 1) {
      if (*param_2 == 10) {
        return 0;
      }
      *param_2 = 10;
      return 0;
    }
    if (*param_2 != 0xb) {
      *param_2 = 0xb;
    }
    if (local_13c != (int *)0x0) {
LAB_000456f6:
      iVar9 = *local_13c;
      if (iVar9 != 0) {
        iVar6 = 5;
        FUN_0002be68(iVar9,local_128,0x100);
        sVar3 = strlen(local_128);
        curl_msnprintf(local_128 + sVar3,0x100 - sVar3,&DAT_0005e5c0,param_2[4]);
        *pcVar8 = '\x05';
        pcVar8[1] = '\x01';
        pcVar8[2] = '\0';
        if (*(int *)(iVar9 + 4) == 2) {
          pcVar13 = pcVar8 + 3;
          *pcVar13 = '\x01';
          iVar6 = *(int *)(iVar9 + 0x18);
          pcVar7 = (char *)(iVar6 + 3);
          do {
            pcVar7 = pcVar7 + 1;
            pcVar13 = pcVar13 + 1;
            *pcVar13 = *pcVar7;
          } while (pcVar7 != (char *)(iVar6 + 7));
          iVar6 = 10;
          iVar9 = 9;
          FUN_00020e30(param_3,"SOCKS5 connect to IPv4 %s (locally resolved)",local_128);
          iVar12 = 8;
        }
        else if (*(int *)(iVar9 + 4) == 10) {
          pcVar13 = pcVar8 + 3;
          *pcVar13 = '\x04';
          iVar6 = *(int *)(iVar9 + 0x18);
          pcVar7 = (char *)(iVar6 + 7);
          do {
            pcVar7 = pcVar7 + 1;
            pcVar13 = pcVar13 + 1;
            *pcVar13 = *pcVar7;
          } while ((char *)(iVar6 + 0x17) != pcVar7);
          iVar6 = 0x16;
          iVar9 = 0x15;
          FUN_00020e30(param_3,"SOCKS5 connect to IPv6 %s (locally resolved)",local_128);
          iVar12 = 0x14;
        }
        else {
          iVar9 = 4;
          iVar12 = 3;
          FUN_00020dc4(param_3,"SOCKS5 connection to %s not supported",local_128);
        }
        FUN_0002c168(param_3,local_13c);
        pcVar13 = pcVar8 + iVar12;
        goto LAB_0004546e;
      }
    }
    pcVar13 = (char *)param_2[3];
switchD_00045440_caseD_b:
    FUN_00020dc4(param_3,"Failed to resolve \"%s\" for SOCKS5 connect.",pcVar13);
    return 0x1b;
  }
  pcVar8[2] = '\0';
  *pcVar8 = '\x05';
  pcVar8[1] = '\x01';
LAB_000458ee:
  if ((int)((uint)*(byte *)(iVar6 + 0x1b1) << 0x1c) < 0) {
    iVar6 = inet_pton(10,(char *)param_2[3],&local_138);
    if (iVar6 != 1) {
      return 1;
    }
    pcVar8[3] = '\x04';
    iVar6 = 0x16;
    iVar9 = 0x15;
    iVar12 = 0x14;
    *(undefined4 *)(pcVar8 + 4) = local_138;
    *(undefined4 *)(pcVar8 + 8) = uStack_134;
    *(undefined4 *)(pcVar8 + 0xc) = uStack_130;
    *(undefined4 *)(pcVar8 + 0x10) = uStack_12c;
  }
  else {
    iVar6 = inet_pton(2,(char *)param_2[3],&local_138);
    if (iVar6 == 1) {
      pcVar8[3] = '\x01';
      iVar6 = 10;
      iVar12 = 8;
      iVar9 = 9;
      *(undefined4 *)(pcVar8 + 4) = local_138;
    }
    else {
      pcVar8[3] = '\x03';
      pcVar8[4] = (char)sVar3;
      iVar12 = sVar3 + 5;
      memcpy(pcVar8 + 5,(void *)param_2[3],sVar3);
      iVar9 = sVar3 + 6;
      iVar6 = sVar3 + 7;
    }
  }
  FUN_00020e30(param_3,"SOCKS5 connect to %s:%d (remotely resolved)",param_2[3],param_2[4]);
  pcVar13 = pcVar8 + iVar12;
LAB_0004546e:
  *pcVar13 = (char)((uint)param_2[4] >> 8);
  pcVar8[iVar9] = (char)param_2[4];
  param_2[1] = iVar6;
  param_2[2] = (int)pcVar8;
  if (*param_2 != 0xe) {
    *param_2 = 0xe;
  }
switchD_00045440_caseD_e:
  iVar6 = FUN_00045300(*(undefined4 *)(param_1 + 4),param_2 + 1,param_2 + 2,param_3,0x1e,
                       "SOCKS5 connect request");
  if (iVar6 != 0) {
    return iVar6;
  }
  if (param_2[1] != 0) {
    return 0;
  }
  param_2[1] = 10;
  param_2[2] = (int)pcVar8;
  if (*param_2 != 0xf) {
    *param_2 = 0xf;
  }
LAB_000454c2:
  iVar6 = FUN_0004536c(*(undefined4 *)(param_1 + 4),param_2 + 1,param_2 + 2,param_3,0x10,
                       "SOCKS5 connect request ack");
  if (iVar6 != 0) {
    return iVar6;
  }
  if (param_2[1] != 0) {
    return 0;
  }
  if (*pcVar8 != '\x05') {
    FUN_00020dc4(param_3,"SOCKS5 reply has wrong version, version should be 5.");
    return 2;
  }
  uVar11 = (uint)(byte)pcVar8[1];
  if (uVar11 != 0) {
    FUN_00020dc4(param_3,"Can\'t complete SOCKS5 connection to %s. (%d)",param_2[3],uVar11);
    if (uVar11 < 9) {
      return *(int *)(&DAT_0005ec2c + uVar11 * 4);
    }
    return 0x19;
  }
  cVar5 = pcVar8[3];
  if (cVar5 == '\x03') {
    if (10 < (byte)pcVar8[4] + 7) {
      iVar6 = (byte)pcVar8[4] - 3;
      goto LAB_000459de;
    }
  }
  else if (cVar5 == '\x04') {
    iVar6 = 0xc;
LAB_000459de:
    param_2[1] = iVar6;
    param_2[2] = (int)(pcVar8 + 10);
    if (*param_2 != 0x10) {
      *param_2 = 0x10;
    }
LAB_00045520:
    iVar6 = FUN_0004536c(*(undefined4 *)(param_1 + 4),param_2 + 1,param_2 + 2,param_3,0xd,
                         "SOCKS5 connect request address");
    if (iVar6 != 0) {
      return iVar6;
    }
    if (param_2[1] != 0) {
      return 0;
    }
  }
  else if (cVar5 != '\x01') {
    FUN_00020dc4(param_3,"SOCKS5 reply has wrong address type.");
    return 1;
  }
  if (*param_2 != 0x11) {
    *param_2 = 0x11;
  }
switchD_00045440_caseD_5:
  FUN_00020e30(param_3,"SOCKS5 request granted.");
  return 0;
}
