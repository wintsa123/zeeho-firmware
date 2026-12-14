// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strchr、FUN_002bc0f4、sprintf、strcpy、__stack_chk_fail，使用字符串 ""\\\b\f \r\t"，并访问全局量 DAT_004784ec，根据条件分支处理。
// 名称：FUN_002bc450
// 地址：0x2bc450
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002bc450(byte *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  byte bVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;

  iVar1 = __stack_chk_guard;
  uVar11 = (uint)*param_1;
  if (uVar11 == 0) {
    iVar5 = 3;
    iVar8 = 0;
  }
  else {
    bVar14 = false;
    pbVar9 = param_1;
    uVar4 = uVar11;
    do {
      bVar12 = uVar4 == 0x22;
      bVar13 = uVar4 == 0x5c;
      uVar7 = uVar4 - 1;
      pbVar9 = pbVar9 + 1;
      uVar4 = (uint)*pbVar9;
      bVar14 = (bool)(bVar14 | (uVar7 < 0x1f || (bVar12 || bVar13)));
    } while (uVar4 != 0);
    if (bVar14) {
      pcVar2 = strchr("\"\\\b\f\n\r\t",uVar11);
      iVar8 = 0;
      pbVar9 = param_1;
      while( true ) {
        if (pcVar2 == (char *)0x0) {
          bVar6 = pbVar9[1];
          if (uVar11 < 0x20) {
            iVar8 = iVar8 + 6;
          }
          else {
            iVar8 = iVar8 + 1;
          }
        }
        else {
          bVar6 = pbVar9[1];
          iVar8 = iVar8 + 2;
        }
        uVar11 = (uint)bVar6;
        pbVar9 = pbVar9 + 1;
        if (uVar11 == 0) break;
        pcVar2 = strchr("\"\\\b\f\n\r\t",uVar11);
      }
      if (param_2 == 0) {
        puVar3 = (undefined1 *)(*DAT_004784ec)(iVar8 + 3);
        uVar11 = extraout_r2_01;
      }
      else {
        puVar3 = (undefined1 *)FUN_002bc0f4(param_2);
        uVar11 = extraout_r2;
      }
      if (puVar3 != (undefined1 *)0x0) {
        pbVar9 = puVar3 + 1;
        *puVar3 = 0x22;
LAB_002bc4fe:
        do {
          bVar6 = *param_1;
          pbVar10 = pbVar9;
          pbVar9 = param_1;
          if (bVar6 == 0) goto LAB_002bc528;
          while( true ) {
            param_1 = pbVar9 + 1;
            bVar14 = 0x21 < bVar6;
            bVar12 = bVar6 != 0x22;
            if (bVar12) {
              bVar14 = 0x1e < bVar6;
            }
            if (bVar14 && (bVar12 && bVar6 != 0x1f)) {
              uVar11 = 1;
            }
            if (!bVar14 || (!bVar12 || bVar6 == 0x1f)) {
              uVar11 = 0;
            }
            if (bVar6 == 0x5c) {
              uVar11 = 0;
            }
            else {
              uVar11 = uVar11 & 1;
            }
            if (uVar11 == 0) break;
            *pbVar10 = bVar6;
            pbVar10 = pbVar10 + 1;
            bVar6 = *param_1;
            pbVar9 = param_1;
            if (bVar6 == 0) goto LAB_002bc528;
          }
          *pbVar10 = 0x5c;
          uVar11 = (uint)*pbVar9;
          if (uVar11 != 0xc) {
            if (uVar11 < 0xd) {
              if (uVar11 == 9) {
                pbVar9 = pbVar10 + 2;
                pbVar10[1] = 0x74;
                goto LAB_002bc4fe;
              }
              if (uVar11 == 10) {
                pbVar9 = pbVar10 + 2;
                pbVar10[1] = 0x6e;
                goto LAB_002bc4fe;
              }
              if (uVar11 == 8) {
                pbVar9 = pbVar10 + 2;
                pbVar10[1] = 0x62;
                goto LAB_002bc4fe;
              }
            }
            else {
              if ((uVar11 == 0x22) || (uVar11 == 0x5c)) {
                pbVar10[1] = *pbVar9;
                pbVar9 = pbVar10 + 2;
                goto LAB_002bc4fe;
              }
              if (uVar11 == 0xd) {
                pbVar9 = pbVar10 + 2;
                pbVar10[1] = 0x72;
                goto LAB_002bc4fe;
              }
            }
            pbVar9 = pbVar10 + 6;
            sprintf((char *)(pbVar10 + 1),"u%04x",uVar11);
            uVar11 = extraout_r2_00;
            goto LAB_002bc4fe;
          }
          pbVar10[1] = 0x66;
          pbVar9 = pbVar10 + 2;
        } while( true );
      }
      goto LAB_002bc564;
    }
    iVar8 = (int)pbVar9 - (int)param_1;
    iVar5 = iVar8 + 3;
  }
  if (param_2 == 0) {
    puVar3 = (undefined1 *)(*DAT_004784ec)(iVar5);
  }
  else {
    puVar3 = (undefined1 *)FUN_002bc0f4(param_2);
  }
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0x22;
    pcVar2 = strcpy(puVar3 + 1,(char *)param_1);
    pcVar2[iVar8] = '\"';
    pcVar2[iVar8 + 1] = '\0';
  }
  goto LAB_002bc564;
LAB_002bc528:
  pbVar10[1] = 0;
  *pbVar10 = 0x22;
LAB_002bc564:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  return;
}
