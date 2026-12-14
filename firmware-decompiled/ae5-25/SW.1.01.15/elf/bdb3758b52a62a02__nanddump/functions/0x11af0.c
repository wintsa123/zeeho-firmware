// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 builtin_strncpy、sprintf、__ctype_b_loc，使用字符串 "OOB Data:"，并访问全局量 DAT_00015038，根据条件分支处理。
// 名称：FUN_00011af0
// 地址：0x11af0
// 组件：nanddump
// 反编译器：Ghidra 12.2

void FUN_00011af0(int param_1,uint param_2,char *param_3,int param_4,char param_5,undefined4 param_6
                 ,ulonglong param_7)

{
  char cVar1;
  uint uVar2;
  ushort **ppuVar3;
  int iVar4;
  char *pcVar5;
  char *__s;
  byte bVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;

  if (param_4 == 0) {
    uVar2 = 0xc;
    builtin_strncpy(param_3,"  OOB Data: ",0xd);
  }
  else {
    uVar2 = sprintf(param_3,"0x%.8llx: ",param_7);
  }
  if (param_2 == 0) {
    __s = param_3 + uVar2;
    pcVar5 = __s;
  }
  else {
    pbVar8 = (byte *)(param_1 + -1);
    if (0xf < param_2) {
      param_2 = 0x10;
    }
    pcVar5 = param_3 + uVar2 + 2;
    pbVar9 = pbVar8;
    do {
      __s = pcVar5;
      uVar11 = uVar2 + 2;
      if (0x50 < uVar2 + 3) {
        if (pbVar9 + (1 - param_1) == (byte *)0x0) {
          __s = param_3 + uVar2;
          uVar11 = uVar2;
        }
        else {
          uVar11 = uVar2 - 1;
          __s = param_3 + uVar11;
        }
        break;
      }
      pbVar9 = pbVar9 + 1;
      cVar1 = "0123456789abcdef"[*pbVar9 >> 4];
      __s[-1] = "0123456789abcdef"[*pbVar9 & 0xf];
      __s[-2] = cVar1;
      *__s = ' ';
      pcVar5 = __s + 3;
      uVar2 = uVar2 + 3;
    } while (pbVar9 != pbVar8 + param_2);
    if (param_5 == '\0') {
      pcVar5 = param_3 + uVar11;
    }
    else {
      iVar4 = 0x3d - uVar11;
      if (iVar4 == 0) {
        iVar4 = 1;
      }
      iVar4 = sprintf(__s,"%*s",iVar4,&DAT_00015038);
      iVar4 = uVar11 + iVar4;
      iVar10 = param_2 + 1 + iVar4;
      iVar7 = iVar4 + 1;
      pbVar9 = (byte *)(param_3 + iVar4);
      param_3[iVar4] = '|';
      do {
        uVar2 = iVar7 + 2;
        if (0x4f < uVar2) {
          __s = param_3 + iVar7 + 1;
          param_3[iVar7] = '|';
          pcVar5 = __s;
          goto LAB_00011b80;
        }
        pbVar8 = pbVar8 + 1;
        bVar6 = *pbVar8;
        if ((int)((uint)bVar6 << 0x18) < 0) {
          bVar6 = 0x2e;
        }
        else {
          ppuVar3 = __ctype_b_loc();
          if (((*ppuVar3)[bVar6] & 0x4000) == 0) {
            bVar6 = 0x2e;
          }
        }
        iVar7 = iVar7 + 1;
        pbVar9 = pbVar9 + 1;
        *pbVar9 = bVar6;
      } while (iVar7 != iVar10);
      __s = param_3 + uVar2;
      param_3[iVar10] = '|';
      pcVar5 = __s;
    }
  }
LAB_00011b80:
  *__s = '\n';
  pcVar5[1] = '\0';
  return;
}
