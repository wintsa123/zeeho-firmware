// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 fopen、__errno_location、strerror、bw_debug、fgets，使用字符串 "rt"，并访问全局量 DAT_00041cf8，根据条件分支处理。
// 名称：FUN_000272ec
// 地址：0x272ec
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_000272ec(void)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  FILE *__stream;
  char *pcVar4;
  ushort **ppuVar5;
  size_t sVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  ushort *puVar13;
  byte *pbVar14;
  int iVar15;
  char *pcStack_42c;
  byte local_428;
  byte local_427 [1027];

  __stream = fopen(RTKBT_HEARTBEAT_CONF_FILE,"rt");
  uVar3 = stdout;
  if (__stream == (FILE *)0x0) {
    piVar9 = __errno_location();
    pcVar4 = strerror(*piVar9);
    bw_debug(uVar3,"%s unable to open file \'%s\': %s","load_rtkbt_heartbeat_conf",
             RTKBT_HEARTBEAT_CONF_FILE,pcVar4);
  }
  else {
    iVar15 = 1;
    pcVar4 = fgets((char *)&local_428,0x400,__stream);
    while (pcVar4 != (char *)0x0) {
      ppuVar5 = __ctype_b_loc();
      uVar11 = (uint)local_428;
      puVar13 = *ppuVar5;
      uVar2 = puVar13[uVar11];
      pbVar14 = &local_428;
      while ((int)((uint)uVar2 << 0x12) < 0) {
        pbVar14 = pbVar14 + 1;
        uVar11 = (uint)*pbVar14;
        uVar2 = puVar13[uVar11];
      }
      if (uVar11 != 0) {
        sVar6 = strlen((char *)pbVar14);
        pbVar7 = pbVar14 + (sVar6 - 1);
        if (pbVar14 < pbVar7) {
          do {
            pbVar12 = pbVar7 + -1;
            if (-1 < (int)((uint)puVar13[*pbVar7] << 0x12)) break;
            pbVar7 = pbVar12;
          } while (pbVar14 != pbVar12);
        }
        pbVar7[1] = 0;
        bVar1 = *pbVar14;
        if (bVar1 != 0x5b && (bVar1 != 0 && bVar1 != 0x23)) {
          pcVar4 = strchr((char *)pbVar14,0x3d);
          if (pcVar4 == (char *)0x0) {
            bw_debug(stdout,"%s no key/value separator found on line %d.",
                     "load_rtkbt_heartbeat_conf",iVar15);
          }
          else {
            *pcVar4 = '\0';
            uVar11 = (uint)*pbVar14;
            pbVar7 = pbVar14;
            if ((puVar13[uVar11] & 0x2000) != 0) {
              do {
                pbVar7 = pbVar7 + 1;
                uVar11 = (uint)*pbVar7;
              } while ((int)((uint)puVar13[uVar11] << 0x12) < 0);
            }
            if (uVar11 != 0) {
              sVar6 = strlen((char *)pbVar7);
              pbVar12 = pbVar7 + (sVar6 - 1);
              if (pbVar7 < pbVar12) {
                do {
                  pbVar10 = pbVar12 + -1;
                  if ((puVar13[*pbVar12] & 0x2000) == 0) break;
                  pbVar12 = pbVar10;
                } while (pbVar7 != pbVar10);
              }
              pbVar12[1] = 0;
            }
            iVar8 = strcmp((char *)pbVar7,"HeartBeatTimeOut");
            if (iVar8 == 0) {
              uVar11 = (uint)(byte)pcVar4[1];
              pbVar14 = (byte *)(pcVar4 + 1);
              uVar2 = puVar13[uVar11];
              while ((int)((uint)uVar2 << 0x12) < 0) {
                pbVar14 = pbVar14 + 1;
                uVar11 = (uint)*pbVar14;
                uVar2 = puVar13[uVar11];
              }
              if (uVar11 != 0) {
                sVar6 = strlen((char *)pbVar14);
                pbVar7 = pbVar14 + (sVar6 - 1);
                if (pbVar14 < pbVar7) {
                  do {
                    pbVar12 = pbVar7 + -1;
                    if (-1 < (int)((uint)puVar13[*pbVar7] << 0x12)) break;
                    pbVar7 = pbVar12;
                  } while (pbVar14 != pbVar12);
                }
                pbVar7[1] = 0;
              }
              DAT_00041cf8 = strtol((char *)pbVar14,&pcStack_42c,0);
            }
            else {
              uVar11 = (uint)*pbVar14;
              uVar2 = puVar13[uVar11];
              while ((int)((uint)uVar2 << 0x12) < 0) {
                pbVar14 = pbVar14 + 1;
                uVar11 = (uint)*pbVar14;
                uVar2 = puVar13[uVar11];
              }
              if (uVar11 != 0) {
                sVar6 = strlen((char *)pbVar14);
                pbVar7 = pbVar14 + (sVar6 - 1);
                if (pbVar14 < pbVar7) {
                  do {
                    pbVar12 = pbVar7 + -1;
                    if (-1 < (int)((uint)puVar13[*pbVar7] << 0x12)) break;
                    pbVar7 = pbVar12;
                  } while (pbVar14 != pbVar12);
                }
                pbVar7[1] = 0;
              }
              iVar8 = strcmp((char *)pbVar14,"HeartBeatLog");
              if (iVar8 == 0) {
                uVar11 = (uint)(byte)pcVar4[1];
                pbVar14 = (byte *)(pcVar4 + 1);
                uVar2 = puVar13[uVar11];
                while ((int)((uint)uVar2 << 0x12) < 0) {
                  pbVar14 = pbVar14 + 1;
                  uVar11 = (uint)*pbVar14;
                  uVar2 = puVar13[uVar11];
                }
                if (uVar11 != 0) {
                  sVar6 = strlen((char *)pbVar14);
                  pbVar7 = pbVar14 + (sVar6 - 1);
                  if (pbVar14 < pbVar7) {
                    do {
                      pbVar12 = pbVar7 + -1;
                      if (-1 < (int)((uint)puVar13[*pbVar7] << 0x12)) break;
                      pbVar7 = pbVar12;
                    } while (pbVar14 != pbVar12);
                  }
                  pbVar7[1] = 0;
                }
                heartBeatLog = strtol((char *)pbVar14,&pcStack_42c,0);
              }
            }
          }
        }
      }
      iVar15 = iVar15 + 1;
      pcVar4 = fgets((char *)&local_428,0x400,__stream);
    }
    fclose(__stream);
  }
  return;
}
