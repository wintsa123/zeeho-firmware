// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00014bec、FUN_00017cdc、FUN_00014840、FUN_00013868、FUN_00014b8c，使用字符串 "<6>init: importing \'%s\' "，并访问全局量 DAT_0002bc69，根据条件分支处理。
// 名称：FUN_000145d8
// 地址：0x145d8
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000145d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  size_t sVar2;
  ushort **ppuVar3;
  undefined4 *puVar4;
  char *pcVar5;
  byte *pbVar6;
  undefined4 *****pppppuVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 *****local_150;
  undefined4 *****pppppuStack_14c;
  undefined4 local_148;
  char *local_144;
  int local_140;
  undefined4 local_13c;
  undefined4 *local_138;
  code *local_134;
  undefined4 local_130;
  undefined4 *****local_12c;
  char *local_128 [2];
  undefined1 auStack_120 [252];

  iVar8 = 0;
  local_140 = 0;
  local_13c = 0;
  local_134 = FUN_00013864 + 1;
  local_150 = &local_150;
  pppppuStack_14c = &local_150;
  local_148 = param_2;
  local_130 = param_1;
  local_12c = &local_150;
  do {
    do {
      while( true ) {
        while (uVar10 = FUN_00014bec(&local_148), iVar1 = (int)uVar10, iVar1 == 1) {
          if (iVar8 < 0x40) {
            local_128[iVar8] = local_144;
            iVar8 = iVar8 + 1;
          }
        }
        if (iVar1 == 2) break;
        if (iVar1 == 0) {
          (*local_134)(&local_148,0);
          for (pppppuVar7 = local_150; (undefined4 ******)pppppuVar7 != &local_150;
              pppppuVar7 = (undefined4 *****)*pppppuVar7) {
            FUN_00017cdc(6,"<6>init: importing \'%s\'\n",pppppuVar7[2]);
            iVar8 = FUN_00014840(pppppuVar7[2]);
            if (iVar8 != 0) {
              FUN_00017cdc(3,"<3>init: could not import file \'%s\' from \'%s\'\n",pppppuVar7[2],
                           param_1);
            }
          }
          return;
        }
      }
      local_140 = local_140 + 1;
    } while (iVar8 == 0);
    iVar1 = FUN_00013868(local_128[0],(int)((ulonglong)uVar10 >> 0x20),2);
    if (((&DAT_0002bc69)[iVar1 * 0xc] & 1) == 0) {
      (*local_134)(&local_148,iVar8,local_128);
    }
    else {
      (*local_134)(&local_148,0);
      pcVar5 = local_128[1];
      if (iVar1 == 0x18) {
        if (iVar8 == 1) {
          pcVar5 = "actions must have a trigger\n";
LAB_00014692:
          FUN_00014b8c(&local_148,pcVar5);
          goto LAB_000146f6;
        }
        if (iVar8 != 2) {
          pcVar5 = "actions may not have extra parameters\n";
          goto LAB_00014692;
        }
        local_138 = calloc(1,0x2c);
        local_138[7] = local_128[1];
        local_138[8] = local_138 + 8;
        local_138[9] = local_138 + 8;
        local_138[2] = local_138 + 2;
        local_138[3] = local_138 + 2;
        *local_138 = &DAT_0002c470;
        local_138[1] = DAT_0002c474;
        *DAT_0002c474 = local_138;
        local_134 = FUN_00014290;
        DAT_0002c474 = local_138;
      }
      else {
        if (iVar1 == 0x20) {
          if (iVar8 < 3) {
            pcVar5 = "services must have a name and a program\n";
            goto LAB_00014692;
          }
          sVar2 = strlen(local_128[1]);
          if (sVar2 < 0x11) {
            pbVar6 = (byte *)(pcVar5 + -1);
            do {
              pbVar6 = pbVar6 + 1;
              uVar9 = (uint)*pbVar6;
              if (uVar9 == 0) {
                iVar1 = FUN_000145ac(pcVar5);
                if (iVar1 == 0) {
                  sVar2 = (iVar8 + 0x2d) * 4;
                  puVar4 = calloc(1,sVar2);
                  if (puVar4 != (undefined4 *)0x0) {
                    puVar4[2] = local_128[1];
                    puVar4[3] = "default";
                    memcpy(puVar4 + 0x2e,auStack_120,sVar2 - 0xbc);
                    puVar4[iVar8 + 0x2c] = 0;
                    puVar4[0x24] = "onrestart";
                    puVar4[0x1b] = 0xffffffff;
                    puVar4[0x1c] = 0xffffffff;
                    puVar4[0x25] = puVar4 + 0x25;
                    puVar4[0x26] = puVar4 + 0x25;
                    *puVar4 = &DAT_0002c488;
                    puVar4[0x2d] = iVar8 + -2;
                    puVar4[1] = DAT_0002c48c;
                    *DAT_0002c48c = puVar4;
                    local_134 = FUN_00013dc0 + 1;
                    DAT_0002c48c = puVar4;
                    local_138 = puVar4;
                    goto LAB_00014774;
                  }
                  FUN_00014b8c(&local_148,"out of memory\n");
                }
                else {
                  FUN_00014b8c(&local_148,"ignored duplicate definition of service \'%s\'\n",
                               local_128[1]);
                  puVar4 = (undefined4 *)0x0;
                }
                local_138 = puVar4;
                goto LAB_000146ca;
              }
              ppuVar3 = __ctype_b_loc();
            } while (((((*ppuVar3)[uVar9] & 8) != 0) || (uVar9 == 0x5f)) || (uVar9 == 0x2d));
          }
          FUN_00014b8c(&local_148,"invalid service name \'%s\'\n",pcVar5);
LAB_000146f6:
          local_138 = (undefined4 *)0x0;
        }
        else if (iVar1 == 0x13) {
          FUN_000144c4(&local_148,iVar8,local_128);
        }
LAB_000146ca:
        local_134 = FUN_00013864;
      }
      local_134 = local_134 + 1;
    }
LAB_00014774:
    iVar8 = 0;
  } while( true );
}
