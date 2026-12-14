// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strchr、memcpy、strtoul、strlen、FUN_001b12a4，使用字符串 "Resolve address \'%s\' found illegal! "，并访问全局量 LAB_001a27b4，根据条件分支处理。
// 名称：FUN_001a2758
// 地址：0x1a2758
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a2758(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  ulong uVar4;
  size_t sVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  int iVar10;
  int local_280;
  ulong local_278;
  char *local_274;
  char acStack_270 [64];
  char local_230 [256];
  char acStack_130 [268];

  piVar8 = *(int **)(param_1 + 0xa84);
  local_278 = 0;
  *(byte *)(param_1 + 0xa88) = *(byte *)(param_1 + 0xa88) & 0xfb;
  do {
    while( true ) {
      if (piVar8 == (int *)0x0) {
        *(undefined4 *)(param_1 + 0xa84) = 0;
        return 0;
      }
      pcVar9 = (char *)*piVar8;
      if (pcVar9 != (char *)0x0) break;
LAB_001a27b4:
      piVar8 = (int *)piVar8[1];
    }
    if (*pcVar9 != '-') {
      pcVar2 = strchr(pcVar9,0x3a);
      iVar3 = 0;
      if (pcVar2 != (char *)0x0) {
        if ((int)pcVar2 - (int)pcVar9 < 0x100) {
          memcpy(local_230,pcVar9,(int)pcVar2 - (int)pcVar9);
          local_230[(int)pcVar2 - *piVar8] = '\0';
          uVar4 = strtoul(pcVar2 + 1,&local_274,10);
          if (((uVar4 < 0x10000) && (local_274 != pcVar2 + 1)) && (*local_274 == ':')) {
            local_280 = 0;
            iVar10 = 0;
            pcVar9 = local_274 + 1;
            local_278 = uVar4;
            while (*local_274 != '\0') {
              while( true ) {
                pcVar1 = local_274;
                pcVar2 = local_274 + 1;
                pcVar6 = strchr(pcVar2,0x2c);
                if (pcVar6 == (char *)0x0) {
                  sVar5 = strlen(pcVar2);
                  pcVar6 = pcVar2 + sVar5;
                }
                iVar3 = iVar10;
                local_274 = pcVar6;
                if (pcVar1[1] == '[') {
                  if ((pcVar6 == pcVar2) || (pcVar6[-1] != ']')) goto LAB_001a2a16;
                  pcVar2 = pcVar1 + 2;
                  iVar7 = -1 - (int)pcVar2;
                }
                else {
                  iVar7 = -(int)pcVar2;
                }
                pcVar6 = pcVar6 + iVar7;
                if (pcVar6 == (char *)0x0) break;
                if ((char *)0x3f < pcVar6) goto LAB_001a2a16;
                memcpy(acStack_270,pcVar2,(size_t)pcVar6);
                acStack_270[(int)pcVar6] = '\0';
                pcVar2 = strchr(acStack_270,0x3a);
                if (pcVar2 == (char *)0x0) {
                  iVar7 = FUN_001b12a4(acStack_270,local_278);
                  if (iVar7 == 0) {
                    FUN_001a9198(param_1,"Resolve address \'%s\' found illegal!\n",acStack_270);
                    goto LAB_001a2a16;
                  }
                  if (local_280 == 0) {
                    iVar10 = iVar7;
                    local_280 = iVar7;
                  }
                  else {
                    *(int *)(local_280 + 0x1c) = iVar7;
                    local_280 = iVar7;
                  }
                }
                else {
                  FUN_001a9198(param_1,"Ignoring resolve address \'%s\', missing IPv6 support.\n",
                               acStack_270);
                }
                if (*local_274 == '\0') goto LAB_001a2908;
              }
            }
LAB_001a2908:
            iVar3 = 0;
            if (iVar10 != 0) {
              FUN_001a2330(local_230,local_278,acStack_130);
              sVar5 = strlen(acStack_130);
              if (*(int *)(param_1 + 0x80) != 0) {
                FUN_001afde8(param_1,3,2);
              }
              iVar3 = FUN_001af80c(*(undefined4 *)(param_1 + 0x70),acStack_130,sVar5 + 1);
              if (iVar3 != 0) {
                FUN_001a9198(param_1,"RESOLVE %s:%d is - old addresses discarded!\n",local_230,
                             local_278);
                FUN_001af7b8(*(undefined4 *)(param_1 + 0x70),acStack_130,sVar5 + 1);
              }
              iVar3 = FUN_001a24f4(param_1,iVar10,local_230,local_278);
              if (iVar3 == 0) {
                if (*(int *)(param_1 + 0x80) != 0) {
                  FUN_001afe10(param_1,3);
                }
                FUN_001b0f90(iVar10);
                return 0x1b;
              }
              iVar10 = *(int *)(param_1 + 0x80);
              *(undefined4 *)(iVar3 + 4) = 0;
              *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
              if (iVar10 != 0) {
                FUN_001afe10(param_1,3);
              }
              FUN_001a9198(param_1,"Added %s:%d:%s to DNS cache\n",local_230,local_278,pcVar9);
              if ((local_230[0] == '*') && (local_230[1] == '\0')) {
                FUN_001a9198(param_1,"RESOLVE %s:%d is wildcard, enabling wildcard checks\n",
                             local_230,local_278,pcVar9);
                *(byte *)(param_1 + 0xa88) = *(byte *)(param_1 + 0xa88) | 4;
              }
              goto LAB_001a27b4;
            }
LAB_001a2a16:
            pcVar9 = (char *)*piVar8;
          }
          else {
            iVar3 = 0;
            pcVar9 = (char *)*piVar8;
          }
        }
        else {
          iVar3 = 0;
        }
      }
      FUN_001a9198(param_1,"Couldn\'t parse CURLOPT_RESOLVE entry \'%s\'!\n",pcVar9);
      FUN_001b0f90(iVar3);
      goto LAB_001a27b4;
    }
    iVar3 = __isoc99_sscanf(pcVar9 + 1,&DAT_002cfe38,local_230,&local_278);
    if (iVar3 == 2) {
      FUN_001a2330(local_230,local_278,acStack_130);
      sVar5 = strlen(acStack_130);
      if (*(int *)(param_1 + 0x80) != 0) {
        FUN_001afde8(param_1,3,2);
      }
      FUN_001af7b8(*(undefined4 *)(param_1 + 0x70),acStack_130,sVar5 + 1);
      if (*(int *)(param_1 + 0x80) != 0) {
        FUN_001afe10(param_1,3);
      }
      goto LAB_001a27b4;
    }
    FUN_001a9198(param_1,"Couldn\'t parse CURLOPT_RESOLVE removal entry \'%s\'!\n",*piVar8);
    piVar8 = (int *)piVar8[1];
  } while( true );
}
