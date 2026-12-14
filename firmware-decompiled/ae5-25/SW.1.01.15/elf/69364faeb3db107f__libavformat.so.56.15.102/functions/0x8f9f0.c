// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_get_random_seed、FUN_000ad2bc、strlen、strcmp、av_log，使用字符串 "x-pn-tng"，并访问全局量 LAB_0008fa8a，根据条件分支处理。
// 名称：FUN_0008f9f0
// 地址：0x8f9f0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0008f9f0(int param_1,char *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  uint extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  int local_3010;
  undefined4 local_3008;
  char *local_3000;
  int local_2ff4;
  int local_2ff0;
  char acStack_2fe0 [8];
  undefined4 uStack_2fd8;
  undefined4 uStack_2fd4;
  undefined4 uStack_2fd0;
  char acStack_2fcc [52];
  sockaddr local_2f98;
  undefined2 uStack_2f88;
  undefined2 uStack_2f86;
  undefined2 uStack_2f84;
  undefined4 uStack_2f82;
  undefined4 uStack_2f7e;
  undefined1 auStack_2f18 [1024];
  char acStack_2b18 [2048];
  char acStack_2318 [2048];
  undefined1 auStack_1b18 [4];
  int local_1b14;
  int local_1b10;
  undefined4 local_1af8;
  undefined4 uStack_1af4;
  undefined4 local_1af0;
  int local_1ae8;
  undefined4 local_1ae0;
  int local_1ad8;
  short local_1ad0 [64];
  char local_1a50 [48];
  int local_1a20;
  int local_1a1c;
  int iStack_174;

  iVar5 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar5 + 0x230) == 1) {
    local_3000 = "x-pn-tng";
  }
  else if (*(int *)(iVar5 + 0x230) == 2) {
    local_3000 = "RAW/RAW";
  }
  else {
    local_3000 = "RTP/AVP";
  }
  *(undefined4 *)(iVar5 + 0x224) = 0x3c;
  uVar1 = av_get_random_seed();
  iVar6 = *(int *)(iVar5 + 0x16bc);
  FUN_000ad2bc(uVar1,(*(int *)(iVar5 + 0x16c0) - iVar6) / 2);
  iVar9 = *(int *)(iVar5 + 8);
  iVar6 = (extraout_r1 & 0xfffffffe) + iVar6;
  if (0 < iVar9) {
    local_2ff4 = 0;
    local_3010 = 0;
    local_2ff0 = 0;
    do {
      if (param_4 == 0) {
        if (*(int *)(iVar5 + 0x238) == 2) {
          if (local_3010 == 0) {
            iVar2 = *(int *)(iVar5 + 0xc);
            piVar8 = (int *)(iVar2 + -4);
            local_2ff0 = 0;
            do {
              piVar8 = piVar8 + 1;
              iVar4 = *piVar8;
              sVar3 = strlen((char *)(iVar4 + 0x14));
              if ((3 < sVar3) &&
                 (iVar4 = strcmp((char *)(iVar4 + 0x14) + (sVar3 - 4),"/rtx"), iVar4 == 0)) break;
              local_2ff0 = local_2ff0 + 1;
            } while (local_2ff0 < iVar9);
            if (local_2ff0 == iVar9) {
              return -1;
            }
            puVar7 = *(undefined4 **)(iVar2 + local_2ff0 * 4);
            goto LAB_0008fa8a;
          }
          iVar9 = local_3010 * 4;
          if (local_3010 <= local_2ff0) {
            iVar9 = iVar9 + -4;
          }
          puVar7 = *(undefined4 **)(*(int *)(iVar5 + 0xc) + iVar9);
          if (local_3010 < 2) goto LAB_0008fa8a;
          iVar9 = local_1ae8;
        }
        else {
          puVar7 = *(undefined4 **)(*(int *)(iVar5 + 0xc) + local_3010 * 4);
LAB_0008fa8a:
          iVar9 = iVar6;
          do {
            if (*(int *)(iVar5 + 0x16c0) < iVar9) {
              iVar9 = -5;
              av_log(param_1,0x10,"Unable to open an input RTP port\n");
              goto LAB_0008faee;
            }
            iVar6 = iVar9 + 2;
            FUN_0009c038(auStack_2f18,0x100,&DAT_000c7624,0,param_2,0xffffffff,"?localport=%d",iVar9
                        );
            iVar2 = ffurl_open(puVar7,auStack_2f18,3,param_1 + 0x488,0);
            iVar9 = iVar6;
          } while (iVar2 != 0);
          iVar9 = ff_rtp_get_local_rtp_port(*puVar7);
        }
        snprintf(acStack_2318,0x7ff,"%s/UDP;",local_3000);
        if (*(int *)(iVar5 + 0x238) != 1) {
          av_strlcat(acStack_2318,"unicast;",0x800);
        }
        av_strlcatf(acStack_2318,0x800,"client_port=%d",iVar9);
        if ((*(int *)(iVar5 + 0x230) == 0) && (*(int *)(iVar5 + 0x238) != 2 || local_3010 == 0)) {
          av_strlcatf(acStack_2318,0x800,&DAT_000c7ca0,iVar9 + 1);
        }
LAB_0008fb30:
        if (*(int *)(param_1 + 8) == 0) {
          if (*(int *)(iVar5 + 0x238) - 1U < 2) {
            av_strlcat(acStack_2318,";mode=play",0x800);
          }
        }
        else {
          av_strlcat(acStack_2318,";mode=record",0x800);
        }
        snprintf(acStack_2b18,0x800,"Transport: %s\r\n",acStack_2318);
        if (*(int *)(iVar5 + 0x16b0) != 0) {
          av_strlcat(acStack_2b18,"x-Dynamic-Rate: 0\r\n",0x800);
        }
        if ((local_3010 == 0) && (*(int *)(iVar5 + 0x238) == 1)) {
          FUN_0007b9bc(auStack_2f18,&local_2f98,param_5);
          av_strlcatf(acStack_2b18,0x800,"If-Match: %s\r\nRealChallenge2: %s, sd=%s\r\n",
                      iVar5 + 0x24,auStack_2f18,&local_2f98);
        }
        FUN_0008f9d4(param_1,"SETUP",puVar7 + 5,acStack_2b18,auStack_1b18,0);
        if (local_1b14 == 0x1cd) {
          iVar9 = 1;
          if (local_3010 == 0) goto LAB_0008faee;
        }
        else if ((local_1b14 == 200) && (local_1b10 == 1)) {
          if (local_3010 != 0) {
            if ((local_1a1c == *(int *)(iVar5 + 0x234)) && (local_1a20 == *(int *)(iVar5 + 0x230)))
            goto LAB_0008fbc4;
LAB_0008feea:
            iVar9 = -0x41444e49;
            goto LAB_0008faee;
          }
          *(int *)(iVar5 + 0x230) = local_1a20;
          *(int *)(iVar5 + 0x234) = local_1a1c;
LAB_0008fbc4:
          if (param_4 != local_1a1c) {
            iVar9 = -0x41444e49;
            av_log(param_1,0x10,"Nonmatching transport in server reply\n");
            goto LAB_0008faee;
          }
          if (param_4 == 1) {
            puVar7[3] = local_1af8;
            puVar7[4] = uStack_1af4;
          }
          else if (param_4 == 2) {
            uStack_2fd8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_2fd4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_2fd0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            acStack_2fe0[4] = '\0';
            acStack_2fe0[5] = '\0';
            acStack_2fe0[6] = '\0';
            acStack_2fe0[7] = '\0';
            acStack_2fe0[0] = '\0';
            acStack_2fe0[1] = '\0';
            acStack_2fe0[2] = '\0';
            acStack_2fe0[3] = '\0';
            if (local_1ad0[0] == 0) {
              memcpy(&local_2f98,puVar7 + 0x106,0x80);
              local_3008 = puVar7[0x105];
              iVar9 = puVar7[0x12a];
            }
            else {
              memcpy(&local_2f98,local_1ad0,0x80);
              local_3008 = local_1af0;
              iVar9 = local_1ad8;
            }
            if (0 < iVar9) {
              snprintf(acStack_2fe0,0x14,"?ttl=%d",iVar9);
            }
            getnameinfo(&local_2f98,0x80,acStack_2fcc,0x32,(char *)0x0,0,1);
            FUN_0009c038(auStack_2f18,0x400,&DAT_000c7624,0,acStack_2fcc,local_3008,&DAT_000b54f0,
                         acStack_2fe0);
            iVar9 = ffurl_open(puVar7,auStack_2f18,3,param_1 + 0x488,0);
            if (iVar9 < 0) goto LAB_0008feea;
          }
          else if (param_4 == 0) {
            local_2f98.sa_data._6_4_ =
                 *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_2f82 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_2f7e = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_2f98.sa_data[2] = '\0';
            local_2f98.sa_data[3] = '\0';
            local_2f98.sa_data[4] = '\0';
            local_2f98.sa_data[5] = '\0';
            local_2f98.sa_data._10_2_ = SUB42(uStack_2f82,0);
            local_2f98.sa_data[0xc] = '\0';
            local_2f98.sa_data[0xd] = '\0';
            uStack_2f88 = 0;
            uStack_2f86 = local_2f98.sa_data._6_2_;
            uStack_2f84 = local_2f98.sa_data._8_2_;
            local_2f98._0_4_ = param_4;
            if (*(int *)(iVar5 + 0x16b4) << 0x1f < 0) {
              av_strlcpy(&local_2f98,"?connect=1",0x1e);
            }
            pcVar10 = param_2;
            if (local_1a50[0] != '\0') {
              pcVar10 = local_1a50;
            }
            FUN_0009c038(auStack_2f18,0x400,&DAT_000c7624,0,pcVar10,local_1ae0,&DAT_000b54f0,
                         &local_2f98);
            if (*(int *)(iVar5 + 0x238) != 2 || local_3010 < 2) {
              iVar9 = FUN_0008bad8(*puVar7,auStack_2f18);
              if (iVar9 < 0) goto LAB_0008feea;
              if ((*(int *)(iVar5 + 0x238) != 2 || local_3010 < 2) && (*(int *)(param_1 + 4) != 0))
              {
                FUN_00086004(*puVar7);
              }
            }
          }
          iVar9 = FUN_0008e1d4(param_1,puVar7);
          if (iVar9 != 0) goto LAB_0008faee;
          iVar9 = *(int *)(iVar5 + 8);
          goto LAB_0008fbee;
        }
        iVar9 = FUN_00044cf4(local_1b14,0xbebbb1b7);
LAB_0008faee:
        FUN_0008e05c(param_1,0);
        return iVar9;
      }
      puVar7 = *(undefined4 **)(*(int *)(iVar5 + 0xc) + local_3010 * 4);
      if (param_4 != 1) {
        if (param_4 == 2) {
          snprintf(acStack_2318,0x7ff,"%s/UDP;multicast",local_3000);
        }
        goto LAB_0008fb30;
      }
      if ((*(int *)(iVar5 + 0x238) != 2) ||
         ((-1 < (int)puVar7[2] &&
          (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + puVar7[2] * 4) + 8) + 8) != 2)))) {
        snprintf(acStack_2318,0x7ff,"%s/TCP;",local_3000);
        if (*(int *)(iVar5 + 0x230) != 1) {
          av_strlcat(acStack_2318,"unicast;",0x800);
        }
        av_strlcatf(acStack_2318,0x800,"interleaved=%d-%d",local_2ff4,local_2ff4 + 1);
        local_2ff4 = local_2ff4 + 2;
        goto LAB_0008fb30;
      }
LAB_0008fbee:
      local_3010 = local_3010 + 1;
    } while (local_3010 < iVar9);
  }
  if ((iVar9 != 0) && (0 < iStack_174)) {
    *(int *)(iVar5 + 0x224) = iStack_174;
  }
  if (*(int *)(iVar5 + 0x238) == 1) {
    *(undefined4 *)(iVar5 + 0xe60) = 1;
  }
  return 0;
}
