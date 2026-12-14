// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 fopen、fgets、__ctype_b_loc、strlen、strchr，使用字符串 "rt"，并访问全局量 LAB_00020914，根据条件分支处理。
// 名称：FUN_000208dc
// 地址：0x208dc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void FUN_000208dc(void)

{
  byte bVar1;
  ushort uVar2;
  FILE *__stream;
  char *pcVar3;
  ushort **ppuVar4;
  size_t sVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  ushort *puVar11;
  byte *pbVar12;
  char *pcStack_42c;
  byte local_428;
  byte local_427 [1027];

  __stream = fopen(RTKBT_HEARTBEAT_CONF_FILE,"rt");
  if (__stream != (FILE *)0x0) {
LAB_00020914:
    pcVar3 = fgets((char *)&local_428,0x400,__stream);
    if (pcVar3 != (char *)0x0) {
LAB_00020926:
      ppuVar4 = __ctype_b_loc();
      uVar8 = (uint)local_428;
      puVar11 = *ppuVar4;
      uVar2 = puVar11[uVar8];
      pbVar12 = &local_428;
      while ((int)((uint)uVar2 << 0x12) < 0) {
        pbVar12 = pbVar12 + 1;
        uVar8 = (uint)*pbVar12;
        uVar2 = puVar11[uVar8];
      }
      if (uVar8 == 0) goto LAB_00020914;
      sVar5 = strlen((char *)pbVar12);
      pbVar6 = pbVar12 + (sVar5 - 1);
      if (pbVar12 < pbVar6) {
        do {
          pbVar9 = pbVar6 + -1;
          if (-1 < (int)((uint)puVar11[*pbVar6] << 0x12)) break;
          pbVar6 = pbVar9;
        } while (pbVar12 != pbVar9);
      }
      pbVar6[1] = 0;
      bVar1 = *pbVar12;
      if ((bVar1 == 0x5b || (bVar1 == 0 || bVar1 == 0x23)) ||
         (pcVar3 = strchr((char *)pbVar12,0x3d), pcVar3 == (char *)0x0)) goto LAB_00020914;
      *pcVar3 = '\0';
      uVar8 = (uint)*pbVar12;
      uVar2 = puVar11[uVar8];
      pbVar6 = pbVar12;
      while ((int)((uint)uVar2 << 0x12) < 0) {
        pbVar6 = pbVar6 + 1;
        uVar8 = (uint)*pbVar6;
        uVar2 = puVar11[uVar8];
      }
      if (uVar8 != 0) {
        sVar5 = strlen((char *)pbVar6);
        pbVar9 = pbVar6 + (sVar5 - 1);
        if (pbVar6 < pbVar9) {
          do {
            pbVar10 = pbVar9 + -1;
            if ((puVar11[*pbVar9] & 0x2000) == 0) break;
            pbVar9 = pbVar10;
          } while (pbVar6 != pbVar10);
        }
        pbVar9[1] = 0;
      }
      iVar7 = strcmp((char *)pbVar6,"HeartBeatTimeOut");
      if (iVar7 != 0) {
        uVar8 = (uint)*pbVar12;
        uVar2 = puVar11[uVar8];
        while ((int)((uint)uVar2 << 0x12) < 0) {
          pbVar12 = pbVar12 + 1;
          uVar8 = (uint)*pbVar12;
          uVar2 = puVar11[uVar8];
        }
        if (uVar8 != 0) {
          sVar5 = strlen((char *)pbVar12);
          pbVar6 = pbVar12 + (sVar5 - 1);
          if (pbVar12 < pbVar6) {
            do {
              pbVar9 = pbVar6 + -1;
              if (-1 < (int)((uint)puVar11[*pbVar6] << 0x12)) break;
              pbVar6 = pbVar9;
            } while (pbVar12 != pbVar9);
          }
          pbVar6[1] = 0;
        }
        iVar7 = strcmp((char *)pbVar12,"HeartBeatLog");
        if (iVar7 != 0) goto LAB_00020914;
        uVar8 = (uint)(byte)pcVar3[1];
        pbVar12 = (byte *)(pcVar3 + 1);
        uVar2 = puVar11[uVar8];
        while ((int)((uint)uVar2 << 0x12) < 0) {
          pbVar12 = pbVar12 + 1;
          uVar8 = (uint)*pbVar12;
          uVar2 = puVar11[uVar8];
        }
        if (uVar8 != 0) {
          sVar5 = strlen((char *)pbVar12);
          pbVar6 = pbVar12 + (sVar5 - 1);
          if (pbVar12 < pbVar6) {
            do {
              pbVar9 = pbVar6 + -1;
              if (-1 < (int)((uint)puVar11[*pbVar6] << 0x12)) break;
              pbVar6 = pbVar9;
            } while (pbVar12 != pbVar9);
          }
          pbVar6[1] = 0;
        }
        heartBeatLog = strtol((char *)pbVar12,&pcStack_42c,0);
        pcVar3 = fgets((char *)&local_428,0x400,__stream);
        if (pcVar3 == (char *)0x0) goto LAB_00020ab8;
        goto LAB_00020926;
      }
      uVar8 = (uint)(byte)pcVar3[1];
      pbVar12 = (byte *)(pcVar3 + 1);
      uVar2 = puVar11[uVar8];
      while ((int)((uint)uVar2 << 0x12) < 0) {
        pbVar12 = pbVar12 + 1;
        uVar8 = (uint)*pbVar12;
        uVar2 = puVar11[uVar8];
      }
      if (uVar8 != 0) {
        sVar5 = strlen((char *)pbVar12);
        pbVar6 = pbVar12 + (sVar5 - 1);
        if (pbVar12 < pbVar6) {
          do {
            pbVar9 = pbVar6 + -1;
            if (-1 < (int)((uint)puVar11[*pbVar6] << 0x12)) break;
            pbVar6 = pbVar9;
          } while (pbVar12 != pbVar9);
        }
        pbVar6[1] = 0;
      }
      DAT_000361e4 = strtol((char *)pbVar12,&pcStack_42c,0);
      goto LAB_00020914;
    }
LAB_00020ab8:
    fclose(__stream);
  }
  return;
}
