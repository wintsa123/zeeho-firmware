// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、ffurl_read_complete、FUN_0008ebb0、strspn、strchr，使用字符串 "\t\r "，并访问全局量 DAT_000b5100，根据条件分支处理。
// 名称：FUN_0008ec04
// 地址：0x8ec04
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0008ec04(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  long lVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  int local_1dac;
  byte local_1d85;
  int local_1d84;
  char local_1d80;
  char local_1984 [16];
  undefined4 local_1974;
  char acStack_1970 [1004];
  char acStack_1584 [1372];
  byte local_1028 [4100];

  iVar12 = *(int *)(param_1 + 0xc);
  while( true ) {
    bVar15 = false;
    memset(param_2,0,0x1af0);
    local_1dac = 0;
    *(undefined1 *)(iVar12 + 0x65c) = 0;
    while( true ) {
      pbVar6 = local_1028;
      if (param_4 == 0) {
        while( true ) {
          iVar2 = ffurl_read_complete(*(undefined4 *)(iVar12 + 4),&local_1d85,1);
          if (iVar2 != 1) {
            return -0x20464f45;
          }
          if (local_1d85 == 10) break;
          if (local_1d85 == 0x24) {
            FUN_0008ebb0(param_1);
          }
          else if ((local_1d85 != 0xd) && ((uint)((int)pbVar6 - (int)local_1028) < 0xfff)) {
            *pbVar6 = local_1d85;
            pbVar6 = pbVar6 + 1;
          }
        }
      }
      else {
        while( true ) {
          iVar2 = ffurl_read_complete(*(undefined4 *)(iVar12 + 4),&local_1d85,1);
          if (iVar2 != 1) {
            return -0x20464f45;
          }
          if (local_1d85 == 10) break;
          if (local_1d85 == 0x24) {
            return 1;
          }
          if ((local_1d85 != 0xd) && ((uint)((int)pbVar6 - (int)local_1028) < 0xfff)) {
            *pbVar6 = local_1d85;
            pbVar6 = pbVar6 + 1;
          }
        }
      }
      *pbVar6 = 0;
      if (local_1028[0] == 0) break;
      if (local_1dac == 0) {
        sVar3 = strspn((char *)local_1028," \t\r\n");
        pbVar6 = local_1028 + sVar3;
        pbVar9 = (byte *)&local_1d84;
        while( true ) {
          pbVar8 = pbVar6 + 1;
          bVar1 = *pbVar6;
          uVar11 = (uint)bVar1;
          pcVar4 = strchr(" \t\r\n",uVar11);
          if (uVar11 == 0 || pcVar4 != (char *)0x0) break;
          pbVar6 = pbVar8;
          if ((int)pbVar9 - (int)&local_1d84 < 0x3ff) {
            *pbVar9 = bVar1;
            pbVar9 = pbVar9 + 1;
          }
        }
        *pbVar9 = uVar11 != 0 && pcVar4 == (char *)0x0;
        if ((local_1d84 == 0x50535452) && (local_1d80 == '/')) {
          sVar3 = strspn((char *)pbVar6," \t\r\n");
          pbVar9 = (byte *)&local_1d84;
          pbVar6 = pbVar6 + sVar3;
          while( true ) {
            pbVar8 = pbVar6 + 1;
            bVar1 = *pbVar6;
            pcVar4 = strchr(" \t\r\n",(uint)bVar1);
            if (pcVar4 != (char *)0x0 || bVar1 == 0) break;
            pbVar6 = pbVar8;
            if ((int)pbVar9 - (int)&local_1d84 < 0x3ff) {
              *pbVar9 = bVar1;
              pbVar9 = pbVar9 + 1;
            }
          }
          *pbVar9 = 0;
          lVar5 = strtol((char *)&local_1d84,(char **)0x0,10);
          param_2[1] = lVar5;
          av_strlcpy(param_2 + 0x66b,pbVar6,0x100);
        }
        else {
          av_strlcpy(param_2 + 0x66b,&local_1d84,0x100);
          sVar3 = strspn((char *)pbVar6," \t\r\n");
          pbVar6 = pbVar6 + (sVar3 - 1);
          pbVar9 = (byte *)&local_1d84;
          while( true ) {
            pbVar6 = pbVar6 + 1;
            bVar1 = *pbVar6;
            uVar11 = (uint)bVar1;
            pcVar4 = strchr(" \t\r\n",uVar11);
            if (uVar11 == 0 || pcVar4 != (char *)0x0) break;
            if ((int)pbVar9 - (int)&local_1d84 < 0x3ff) {
              *pbVar9 = bVar1;
              pbVar9 = pbVar9 + 1;
            }
          }
          *pbVar9 = uVar11 != 0 && pcVar4 == (char *)0x0;
          bVar15 = true;
        }
      }
      else {
        ff_rtsp_parse_line(param_2,local_1028,iVar12,param_5);
        av_strlcat(iVar12 + 0x65c,local_1028,0x800);
        av_strlcat(iVar12 + 0x65c,&DAT_000b5100,0x800);
      }
      local_1dac = local_1dac + 1;
    }
    if (*(char *)(iVar12 + 0x24) == '\0') {
      bVar13 = (bool)(bVar15 ^ 1);
      if ((char)param_2[0x1c9] == '\0') {
        bVar13 = false;
      }
      if (bVar13) {
        av_strlcpy(iVar12 + 0x24,param_2 + 0x1c9,0x200);
      }
    }
    iVar2 = *param_2;
    if (iVar2 < 1) {
      iVar10 = 0;
    }
    else {
      iVar10 = av_malloc(iVar2 + 1);
      if (iVar10 == 0) {
        return -0xc;
      }
      ffurl_read_complete(*(undefined4 *)(iVar12 + 4),iVar10,iVar2);
      *(undefined1 *)(iVar10 + iVar2) = 0;
    }
    if (param_3 == (int *)0x0) {
      av_free(iVar10);
    }
    else {
      *param_3 = iVar10;
    }
    if (!bVar15) break;
    iVar2 = strcmp((char *)(param_2 + 0x66b),"OPTIONS");
    if (iVar2 == 0) {
      builtin_strncpy(local_1984,"RTSP/1.0 200 OK\r",0x10);
      local_1974._0_1_ = '\n';
      local_1974._1_1_ = '\0';
      if (param_2[0x1c8] != 0) {
        av_strlcatf(local_1984,0x400,"CSeq: %d\r\n",param_2[0x1c8]);
      }
      if ((char)param_2[0x1c9] != '\0') {
        av_strlcatf(local_1984,0x400,"Session: %s\r\n",param_2 + 0x1c9);
      }
    }
    else {
      builtin_strncpy(local_1984,"RTSP/1.0 501 Not",0x10);
      local_1974._0_1_ = ' ';
      local_1974._1_1_ = 'I';
      local_1974._2_1_ = 'm';
      local_1974._3_1_ = 'p';
      builtin_strncpy(acStack_1970,"lemented\r\n",0xb);
    }
    av_strlcat(local_1984,"\r\n",0x400);
    pcVar4 = local_1984;
    if (*(int *)(iVar12 + 0x1688) == 1) {
      sVar3 = strlen(local_1984);
      pcVar4 = acStack_1584;
      av_base64_encode(pcVar4,0x559,local_1984,sVar3);
    }
    sVar3 = strlen(pcVar4);
    ffurl_write(*(undefined4 *)(iVar12 + 0x1684),pcVar4,sVar3);
    uVar16 = av_gettime_relative();
    *(undefined8 *)(iVar12 + 0x228) = uVar16;
    if (param_3 != (int *)0x0) {
      av_freep(param_3);
    }
    if (param_5 == 0) {
      return 0;
    }
  }
  if (*(int *)(iVar12 + 0x20) != param_2[0x1c8]) {
    av_log(param_1,0x18,"CSeq %d expected, %d received.\n",*(int *)(iVar12 + 0x20),param_2[0x1c8]);
  }
  uVar11 = param_2[0x66a];
  if ((uVar11 == 0x838 || uVar11 == 0x835) || (uVar11 == 0x902)) {
    *(undefined4 *)(iVar12 + 0x10) = 0;
    return 0;
  }
  if (uVar11 - 0x1130 < 0x44c) {
    return -5;
  }
  uVar7 = uVar11 - 0x157c;
  bVar15 = 0x960 < uVar11;
  bVar13 = uVar11 == 0x961;
  if (!bVar13) {
    bVar15 = 0x62 < uVar7;
  }
  bVar14 = uVar7 == 99;
  if (!bVar15 || (bVar13 || bVar14)) {
    uVar7 = 1;
  }
  if (bVar15 && (!bVar13 && !bVar14)) {
    uVar7 = 0;
  }
  return -uVar7;
}
