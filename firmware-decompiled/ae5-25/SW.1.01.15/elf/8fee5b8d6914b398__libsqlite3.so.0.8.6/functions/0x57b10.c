// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c814、FUN_0001d698、FUN_0003c380、FUN_00017998、FUN_0001e434，使用字符串 "rowid"，并访问全局量 LAB_00057cbe，根据条件分支处理。
// 名称：FUN_00057b10
// 地址：0x57b10
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00057b10(int param_1,int *param_2,undefined2 *param_3,undefined4 *param_4)

{
  char cVar1;
  size_t sVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  int local_58;
  undefined4 *local_48;
  char *local_44;
  uint local_40;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  local_34 = 0;
  uStack_30 = 0;
  local_38 = 0;
  local_2c = 0;
  if (param_2 == (int *)0x0) {
    *param_3 = 0;
    *param_4 = 0;
    FUN_0001c814(&local_38);
    if (*(char *)(param_1 + 0x45) != '\0') {
      local_48 = (undefined4 *)0x0;
      goto LAB_00057cbe;
    }
  }
  else {
    iVar10 = *param_2;
    local_48 = (undefined4 *)FUN_0001d698(param_1,param_2,iVar10 << 4,0);
    *param_3 = (short)iVar10;
    *param_4 = local_48;
    if (iVar10 < 1) {
      FUN_0001c814(&local_38);
      if (*(char *)(param_1 + 0x45) != '\0') goto LAB_00057cbe;
    }
    else {
      local_58 = 0;
      local_44 = "rowid";
      puVar11 = local_48;
      do {
        if (*(char *)(param_1 + 0x45) != '\0') {
          FUN_0001c814(&local_38);
          if (*(char *)(param_1 + 0x45) == '\0') {
            return 0;
          }
          if (local_58 != 0) goto LAB_00057d16;
          goto LAB_00057cbe;
        }
        iVar4 = param_2[1] + local_58 * 0x14;
        pcVar9 = *(char **)(param_2[1] + local_58 * 0x14);
        while ((pcVar9 != (char *)0x0 && (*(int *)(pcVar9 + 4) << 0x13 < 0))) {
          if (*(int *)(pcVar9 + 4) << 0xd < 0) {
            pcVar9 = (char *)**(undefined4 **)(*(int *)(pcVar9 + 0x14) + 4);
          }
          else {
            pcVar9 = *(char **)(pcVar9 + 0xc);
          }
        }
        pcVar6 = *(char **)(iVar4 + 4);
        if (pcVar6 == (char *)0x0) {
          for (; cVar1 = *pcVar9, cVar1 == 'z'; pcVar9 = *(char **)(pcVar9 + 0x10)) {
          }
          if (cVar1 == -0x68) {
            iVar8 = *(int *)(pcVar9 + 0x2c);
            if (iVar8 == 0) goto LAB_00057c4a;
            iVar4 = (int)*(short *)(pcVar9 + 0x20);
            if ((iVar4 < 0) && (iVar4 = (int)*(short *)(iVar8 + 0x20), iVar4 < 0)) {
              pcVar6 = local_44;
            }
            else {
              pcVar6 = *(char **)(*(int *)(iVar8 + 4) + iVar4 * 0x10);
            }
          }
          else if (cVar1 == '7') {
            pcVar6 = *(char **)(pcVar9 + 8);
          }
          else {
LAB_00057c4a:
            pcVar6 = *(char **)(iVar4 + 8);
          }
        }
        pcVar9 = (char *)FUN_0003c380(param_1,"%s",pcVar6);
        local_40 = 0;
        if (pcVar9 != (char *)0x0) {
LAB_00057bb6:
          do {
            iVar4 = FUN_00017998(&local_38,pcVar9,auStack_3c);
            if ((iVar4 == 0) || (*(int *)(iVar4 + 8) == 0)) {
              *puVar11 = pcVar9;
              puVar3 = (undefined4 *)FUN_0001e434(&local_38,pcVar9,puVar11);
              if ((puVar11 == puVar3) && ((*(uint *)(param_1 + 0x44) & 0xffff00) == 0)) {
                FUN_0001d574(param_1);
              }
              goto LAB_00057c02;
            }
            sVar2 = strlen(pcVar9);
            uVar7 = sVar2 & 0x3fffffff;
            if (uVar7 != 0) {
              uVar5 = uVar7 - 1;
              if (uVar5 != 0) {
                pbVar12 = (byte *)(pcVar9 + uVar7);
                do {
                  pbVar12 = pbVar12 + -1;
                  if (-1 < (int)((uint)(byte)(&DAT_000841c0)[*pbVar12] << 0x1d)) {
                    if (*pbVar12 == 0x3a) {
                      uVar7 = uVar5;
                    }
                    goto LAB_00057bd6;
                  }
                  uVar5 = uVar5 - 1;
                } while (uVar5 != 0);
              }
              if (*pcVar9 == ':') {
                uVar7 = uVar5;
              }
            }
LAB_00057bd6:
            local_40 = local_40 + 1;
            pcVar9 = (char *)FUN_0003c380(param_1,"%.*z:%u",uVar7,pcVar9,local_40);
            if (local_40 < 4) {
              if (pcVar9 == (char *)0x0) break;
              goto LAB_00057bb6;
            }
            sqlite3_randomness(4,&local_40);
          } while (pcVar9 != (char *)0x0);
        }
        *puVar11 = 0;
LAB_00057c02:
        local_58 = local_58 + 1;
        puVar11 = puVar11 + 4;
      } while (iVar10 != local_58);
      FUN_0001c814(&local_38);
      local_58 = iVar10;
      if (*(char *)(param_1 + 0x45) != '\0') {
LAB_00057d16:
        iVar10 = 0;
        do {
          iVar4 = iVar10 + 1;
          FUN_0001cfe0(param_1,local_48[iVar10 * 4]);
          iVar10 = iVar4;
        } while (iVar4 < local_58);
LAB_00057cbe:
        FUN_0001cfe0(param_1,local_48);
        *param_4 = 0;
        *param_3 = 0;
        return 7;
      }
    }
  }
  return 0;
}
