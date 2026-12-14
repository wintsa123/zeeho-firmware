// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 builtin_strncpy、FUN_00019d2c、FUN_00019d30、FUN_00050924、strtok_r，使用字符串 "00000001"，并访问全局量 DAT_00061814，根据条件分支处理。
// 名称：FUN_00050ddc
// 地址：0x50ddc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00050ddc(undefined4 param_1,undefined4 param_2,char *param_3,char *param_4,
                undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  char local_22c [8];
  char local_224 [12];
  char local_218 [16];
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [36];
  undefined1 auStack_1d4 [36];
  undefined1 auStack_1b0 [36];
  char *local_18c [9];
  char acStack_168 [64];
  int local_128;
  int local_124;
  byte local_120;
  undefined1 auStack_e8 [64];
  char local_a8 [132];

  builtin_strncpy(local_224,"00000001",9);
  builtin_strncpy(local_218,"AUTHENTICATE",0xd);
  builtin_strncpy(local_22c,"auth",5);
  uVar1 = FUN_00019d2c(param_2);
  iVar2 = FUN_00019d30(param_2);
  if (iVar2 != 0) {
    iVar2 = FUN_00050924(uVar1,"nonce=\"",acStack_168,0x40,0x22);
    if (iVar2 != 0) {
      iVar2 = FUN_00050924(uVar1,"realm=\"",local_a8,0x80,0x22);
      if (iVar2 == 0) {
        local_a8[0] = '\0';
      }
      iVar2 = FUN_00050924(uVar1,"algorithm=",&local_128,0x40,0x2c);
      if (iVar2 != 0) {
        iVar2 = FUN_00050924(uVar1,&DAT_00061814,auStack_e8,0x40,0x22);
        if ((((iVar2 != 0) && (local_128 == 0x2d35646d)) && (local_124 == 0x73736573)) &&
           (local_18c[0] = (char *)(uint)local_120, local_18c[0] == (char *)0x0)) {
          pcVar3 = (char *)(*DAT_0007587c)(auStack_e8);
          if (pcVar3 == (char *)0x0) {
            return 0x1b;
          }
          pcVar4 = strtok_r(pcVar3,",",local_18c);
          if (pcVar4 == (char *)0x0) {
            (*DAT_00075874)(pcVar3);
            return 0x3d;
          }
          iVar2 = 0;
          do {
            iVar5 = curl_strequal(pcVar4,"auth");
            if (iVar5 == 0) {
              iVar5 = curl_strequal(pcVar4,"auth-int");
              if ((iVar5 == 0) && (iVar5 = curl_strequal(pcVar4,"auth-conf"), iVar5 != 0)) {
              }
            }
            else {
              iVar2 = 1;
            }
            pcVar4 = strtok_r((char *)0x0,",",local_18c);
          } while (pcVar4 != (char *)0x0);
          (*DAT_00075874)(pcVar3);
          if (iVar2 << 0x1f < 0) {
            iVar2 = FUN_0003f028(param_1,local_18c,0x21);
            if (iVar2 != 0) {
              return iVar2;
            }
            iVar2 = FUN_0003523c(&PTR_LAB_000351f4_1_00074714);
            if (iVar2 != 0) {
              strlen(param_3);
              uVar1 = FUN_00050638();
              FUN_0003529c(iVar2,param_3,uVar1);
              FUN_0003529c(iVar2,":",1);
              strlen(local_a8);
              uVar1 = FUN_00050638();
              FUN_0003529c(iVar2,local_a8,uVar1);
              FUN_0003529c(iVar2,":",1);
              strlen(param_4);
              uVar1 = FUN_00050638();
              FUN_0003529c(iVar2,param_4,uVar1);
              FUN_000352ac(iVar2,auStack_208);
              iVar2 = FUN_0003523c(&PTR_LAB_000351f4_1_00074714);
              if (iVar2 != 0) {
                FUN_0003529c(iVar2,auStack_208,0x10);
                FUN_0003529c(iVar2,":",1);
                strlen(acStack_168);
                uVar1 = FUN_00050638();
                FUN_0003529c(iVar2,acStack_168,uVar1);
                FUN_0003529c(iVar2,":",1);
                strlen((char *)local_18c);
                uVar1 = FUN_00050638();
                FUN_0003529c(iVar2,local_18c,uVar1);
                FUN_000352ac(iVar2,auStack_208);
                puVar7 = auStack_1f8;
                puVar9 = auStack_208;
                do {
                  puVar8 = puVar9 + 1;
                  curl_msnprintf(puVar7,3,&DAT_0005c578,*puVar9);
                  puVar7 = puVar7 + 2;
                  puVar9 = puVar8;
                } while (puVar8 != auStack_1f8);
                pcVar3 = (char *)FUN_00051dcc(param_5,local_a8,0);
                if (pcVar3 != (char *)0x0) {
                  iVar2 = FUN_0003523c(&PTR_LAB_000351f4_1_00074714);
                  if (iVar2 != 0) {
                    strlen(local_218);
                    uVar1 = FUN_00050638();
                    FUN_0003529c(iVar2,local_218,uVar1);
                    FUN_0003529c(iVar2,":",1);
                    strlen(pcVar3);
                    uVar1 = FUN_00050638();
                    FUN_0003529c(iVar2,pcVar3,uVar1);
                    FUN_000352ac(iVar2,auStack_208);
                    puVar7 = auStack_208;
                    puVar9 = auStack_1d4;
                    do {
                      puVar8 = puVar7 + 1;
                      curl_msnprintf(puVar9,3,&DAT_0005c578,*puVar7);
                      puVar9 = puVar9 + 2;
                      puVar7 = puVar8;
                    } while (auStack_1f8 != puVar8);
                    iVar2 = FUN_0003523c(&PTR_LAB_000351f4_1_00074714);
                    if (iVar2 != 0) {
                      FUN_0003529c(iVar2,auStack_1f8,0x20);
                      FUN_0003529c(iVar2,":",1);
                      strlen(acStack_168);
                      uVar1 = FUN_00050638();
                      FUN_0003529c(iVar2,acStack_168,uVar1);
                      FUN_0003529c(iVar2,":",1);
                      strlen(local_224);
                      uVar1 = FUN_00050638();
                      FUN_0003529c(iVar2,local_224,uVar1);
                      FUN_0003529c(iVar2,":",1);
                      strlen((char *)local_18c);
                      uVar1 = FUN_00050638();
                      FUN_0003529c(iVar2,local_18c,uVar1);
                      FUN_0003529c(iVar2,":",1);
                      strlen(local_22c);
                      uVar1 = FUN_00050638();
                      FUN_0003529c(iVar2,local_22c,uVar1);
                      FUN_0003529c(iVar2,":",1);
                      FUN_0003529c(iVar2,auStack_1d4,0x20);
                      FUN_000352ac(iVar2,auStack_208);
                      puVar7 = auStack_1b0;
                      puVar9 = auStack_208;
                      do {
                        puVar8 = puVar9 + 1;
                        curl_msnprintf(puVar7,3,&DAT_0005c578,*puVar9);
                        puVar7 = puVar7 + 2;
                        puVar9 = puVar8;
                      } while (puVar8 != auStack_1f8);
                      pcVar4 = (char *)curl_maprintf(
                                                  "username=\"%s\",realm=\"%s\",nonce=\"%s\",cnonce=\"%s\",nc=\"%s\",digest-uri=\"%s\",response=%s,qop=%s"
                                                  ,param_3,local_a8,acStack_168,local_18c,local_224,
                                                  pcVar3,auStack_1b0,local_22c);
                      (*DAT_00075874)(pcVar3);
                      if (pcVar4 == (char *)0x0) {
                        return 0x1b;
                      }
                      sVar6 = strlen(pcVar4);
                      FUN_00019d10(param_6,pcVar4,sVar6,curl_free);
                      return 0;
                    }
                  }
                  (*DAT_00075874)(pcVar3);
                }
              }
            }
            return 0x1b;
          }
        }
      }
    }
  }
  return 0x3d;
}
