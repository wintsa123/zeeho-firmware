// 功能：实现 printHexData：输出日志或调试信息；调用 sprintf、stringForIndent，使用字符串 " "，并访问全局量 DAT_00031d86，根据条件分支处理。
// 名称：printHexData
// 地址：0x2a290
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void printHexData(int param_1,int param_2,size_t param_3,uint param_4,int param_5,int param_6,
                 char param_7,code *param_8,undefined4 param_9)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  size_t sVar9;
  uint uVar10;
  byte *pbVar11;
  char *pcVar12;
  int local_148;
  byte *local_144;
  char acStack_128 [12];
  char acStack_11c [248];

  if (param_6 == 0) {
    if (param_4 < 0x10) {
      if (param_4 < 8) {
        param_6 = 1;
      }
      else {
        param_6 = 2;
      }
    }
    else {
      param_6 = 4;
    }
  }
  if (param_8 == (code *)0x0) {
    param_8 = FUN_0002a150 + 1;
  }
  if (param_2 == 0) {
    if (param_5 < 0) {
      (*param_8)(param_9,"\n");
    }
    pcVar5 = "(NULL)";
  }
  else if (param_3 == 0) {
    if (param_5 < 0) {
      (*param_8)(param_9,"\n");
    }
    pcVar5 = "(empty)";
  }
  else if ((int)param_3 < 0) {
    if (param_5 < 0) {
      (*param_8)(param_9,"\n");
    }
    pcVar5 = acStack_128;
    sprintf(pcVar5,"(bad length: %zu)",param_3);
  }
  else {
    if (0x3b < param_4) {
      param_4 = 0x3c;
    }
    cVar1 = param_7;
    if (param_7 == '\0') {
      if (param_5 < (int)param_3) {
        (*param_8)(param_9,"\n");
        cVar1 = '\x01';
      }
    }
    else {
      param_1 = param_1 + 1;
      (*param_8)(param_9,&DAT_00031d86);
    }
    sVar9 = param_3;
    local_148 = param_2;
    while( true ) {
      pcVar5 = acStack_128;
      if ((param_5 < (int)param_3) && (param_7 == '\0')) {
        sprintf(pcVar5,"0x%08x: ",local_148 - param_2);
        pcVar5 = acStack_11c;
      }
      uVar10 = sVar9;
      for (uVar7 = 0; uVar7 < param_4; uVar7 = uVar7 + param_6) {
        local_144 = (byte *)(local_148 + uVar7);
        iVar6 = 0;
        pcVar12 = pcVar5;
        do {
          if (param_7 == '\0') {
            pcVar3 = pcVar12;
            if ((iVar6 == 0) && (uVar7 != 0)) {
              pcVar3 = pcVar12 + 1;
              *pcVar12 = ' ';
            }
            if ((int)uVar10 < 1) {
              pcVar5 = pcVar3;
              if (param_5 < (int)param_3) {
                pcVar5 = pcVar3 + 2;
                *pcVar3 = ' ';
                pcVar3[1] = ' ';
              }
            }
            else {
              bVar2 = *local_144;
              *pcVar3 = "0123456789abcdef"[(int)(uint)bVar2 >> 4];
              pcVar3[1] = "0123456789abcdef"[bVar2 & 0xf];
              pcVar5 = pcVar3 + 2;
            }
            uVar10 = uVar10 - 1;
          }
          else {
            pcVar5 = pcVar12;
            if (0 < (int)uVar10) {
              if (iVar6 == 0) {
                if (uVar7 != 0) {
                  pcVar5 = pcVar12 + 2;
                  *pcVar12 = ',';
                  pcVar12[1] = ' ';
                }
                pcVar12 = pcVar5 + 2;
                *pcVar5 = '0';
                pcVar5[1] = 'x';
              }
              uVar10 = uVar10 - 1;
              bVar2 = *local_144;
              pcVar5 = pcVar12 + 2;
              *pcVar12 = "0123456789abcdef"[(int)(uint)bVar2 >> 4];
              pcVar12[1] = "0123456789abcdef"[bVar2 & 0xf];
            }
          }
          iVar6 = iVar6 + 1;
          local_144 = local_144 + 1;
          pcVar12 = pcVar5;
        } while (param_6 != iVar6);
      }
      if (param_7 == '\0') {
        pbVar8 = (byte *)(pcVar5 + 2);
        *pcVar5 = ' ';
        pcVar5[1] = '\'';
        for (uVar10 = 0; pbVar11 = pbVar8 + 1, uVar10 != param_4; uVar10 = uVar10 + 1) {
          if ((int)(sVar9 - uVar10) < 1) {
            if (param_5 < (int)param_3) {
              *pbVar8 = 0x20;
              pbVar8 = pbVar11;
            }
          }
          else {
            bVar2 = *(byte *)(local_148 + uVar10);
            if (0x5e < bVar2 - 0x20) {
              bVar2 = 0x2e;
            }
            *pbVar8 = bVar2;
            pbVar8 = pbVar11;
          }
        }
        *pbVar8 = 0x27;
        if (param_4 < sVar9) {
          pbVar11 = pbVar8 + 2;
          pbVar8[1] = 10;
        }
      }
      else {
        pcVar12 = pcVar5;
        if (0 < (int)uVar10) {
          pcVar12 = pcVar5 + 1;
          *pcVar5 = ',';
        }
        pbVar11 = (byte *)(pcVar12 + 1);
        *pcVar12 = '\n';
      }
      if ((cVar1 != '\0') && (param_1 != 0)) {
        uVar4 = stringForIndent(param_1);
        (*param_8)(param_9,uVar4);
      }
      *pbVar11 = 0;
      (*param_8)(param_9,acStack_128);
      if (sVar9 <= param_4) break;
      sVar9 = sVar9 - param_4;
      local_148 = local_148 + param_4;
      cVar1 = '\x01';
    }
    if (param_7 == '\0') {
      return;
    }
    if (0 < param_1) {
      uVar4 = stringForIndent(param_1 + -1);
      (*param_8)(param_9,uVar4);
    }
    pcVar5 = "};";
  }
  (*param_8)(param_9,pcVar5);
  return;
}
