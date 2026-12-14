// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、memcpy、memset，使用字符串 "MV is invalid. "，并访问全局量 DAT_0051b8fc，按多分支选择处理路径。
// 名称：FUN_003097cc
// 地址：0x3097cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_003097cc(undefined4 *param_1,byte *param_2,void *param_3,int param_4,int param_5,int param_6,
            size_t param_7)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  void *__src;
  size_t sVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  undefined1 auStack_2c [12];

  pbVar2 = (byte *)param_1[1];
  pbVar12 = (byte *)param_1[2];
  if (pbVar2 == pbVar12) {
    return 0xbebbb1b7;
  }
  pbVar5 = pbVar2 + 1;
  param_1[1] = pbVar5;
  uVar6 = (uint)*pbVar2;
  if (uVar6 < 0xf8) {
    iVar3 = (int)(char)(&DAT_0051b8fc)[uVar6 * 2];
    iVar8 = param_5 * (char)(&DAT_0051b8fd)[uVar6 * 2];
    if ((param_4 - param_1[0x28f] < -iVar8 - iVar3) ||
       (((int)param_1[0x299] >> 1) - (param_4 - param_1[0x28f]) <
        (int)(param_5 * ((int)(char)(&DAT_0051b8fd)[uVar6 * 2] + param_7 + -1) + iVar3 + param_7)))
    {
      av_log(*param_1,0x10,"MV is invalid.\n");
      return 0xbebbb1b7;
    }
    if (0 < (int)param_7) {
      __src = (void *)(param_4 + iVar3 + iVar8);
      sVar10 = 0;
      do {
        sVar10 = sVar10 + 1;
        memcpy(param_2,__src,param_7);
        __src = (void *)((int)__src + param_5);
        param_2 = param_2 + param_5;
      } while (param_7 != sVar10);
    }
  }
  else {
    switch(uVar6) {
    case 0xfc:
      if (0 < (int)param_7) {
        sVar10 = 0;
        do {
          sVar10 = sVar10 + 1;
          memcpy(param_2,param_3,param_7);
          param_3 = (void *)((int)param_3 + param_5);
          param_2 = param_2 + param_5;
        } while (param_7 != sVar10);
      }
      break;
    case 0xfd:
      if ((uint)((int)pbVar12 - (int)pbVar5) < 3) {
        return 0xbebbb1b7;
      }
      param_1[1] = pbVar2 + 2;
      bVar1 = pbVar2[1];
      if (param_7 == 8) {
        param_1[1] = pbVar2 + 4;
        iVar3 = (uint)bVar1 * 0x10 + 0x71c;
      }
      else {
        iVar3 = (bVar1 + 199) * 4;
        param_1[1] = pbVar2 + 4;
        if ((int)param_7 < 1) {
          return 0;
        }
      }
      pcVar9 = (char *)(param_1 + iVar3);
      iVar8 = 0;
      iVar3 = -(int)param_2;
      iVar7 = 0;
      do {
        pcVar4 = pcVar9;
        pbVar2 = param_2 + iVar8;
        do {
          puVar11 = auStack_2c + 0xc;
          if (*pcVar4 == '\0') {
            puVar11 = auStack_2c + 0xd;
          }
          pbVar12 = pbVar2 + 1;
          *pbVar2 = puVar11[-4];
          pcVar4 = pcVar4 + 1;
          pbVar2 = pbVar12;
        } while ((int)(pbVar12 + iVar3) < (int)param_7);
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + param_5;
        iVar3 = iVar3 - param_5;
        sVar10 = param_7;
        if ((int)param_7 < 1) {
          sVar10 = 1;
        }
        pcVar9 = pcVar9 + sVar10;
      } while (iVar7 < (int)param_7);
      break;
    case 0xfe:
      if (pbVar12 == pbVar5) {
        return 0xbebbb1b7;
      }
      param_1[1] = pbVar2 + 2;
      bVar1 = pbVar2[1];
      if (0 < (int)param_7) {
        sVar10 = 0;
        do {
          sVar10 = sVar10 + 1;
          memset(param_2,(uint)bVar1,param_7);
          param_2 = param_2 + param_5;
        } while (param_7 != sVar10);
      }
      break;
    case 0xff:
      if (param_7 == 2) {
        if (3 < (uint)((int)pbVar12 - (int)pbVar5)) {
          param_1[1] = pbVar2 + 2;
          *param_2 = pbVar2[1];
          pbVar2 = (byte *)param_1[1];
          param_1[1] = pbVar2 + 1;
          param_2[1] = *pbVar2;
          pbVar2 = (byte *)param_1[1];
          param_1[1] = pbVar2 + 1;
          param_2[param_5] = *pbVar2;
          pbVar2 = (byte *)param_1[1];
          param_1[1] = pbVar2 + 1;
          param_2[param_5 + 1] = *pbVar2;
          return 0;
        }
      }
      else {
        iVar8 = (int)param_7 >> 1;
        iVar3 = FUN_003097cc(param_1,param_2,param_3,param_4,param_5,param_6,iVar8);
        if ((iVar3 == 0) &&
           (iVar3 = FUN_003097cc(param_1,param_2 + iVar8,(int)param_3 + iVar8,param_4 + iVar8,
                                 param_5,param_6,iVar8), iVar3 == 0)) {
          iVar7 = iVar8 * param_5;
          iVar3 = FUN_003097cc(param_1,param_2 + iVar7,(void *)((int)param_3 + iVar7),
                               param_4 + iVar7,param_5,param_6,iVar8);
          if ((iVar3 == 0) &&
             (iVar3 = FUN_003097cc(param_1,param_2 + iVar7 + iVar8,(int)param_3 + iVar7 + iVar8,
                                   param_4 + iVar7 + iVar8,param_5,param_6,iVar8), iVar3 == 0)) {
            return 0;
          }
        }
      }
      return 0xbebbb1b7;
    default:
      pbVar2 = (byte *)param_1[3];
      param_6 = (uVar6 & 7) + param_6;
      iVar3 = (int)pbVar5 - (int)pbVar2;
      iVar8 = (int)pbVar12 - (int)pbVar2;
      if (param_6 < 0) {
        pbVar5 = pbVar2;
        iVar7 = iVar8;
      }
      else {
        if (iVar8 < param_6) {
          param_6 = iVar8;
        }
        pbVar5 = pbVar2 + param_6;
        iVar7 = (int)pbVar12 - (int)(pbVar2 + param_6);
      }
      if (iVar7 < 1) {
        uVar6 = 0;
      }
      else {
        param_1[1] = pbVar5 + 1;
        uVar6 = (uint)*pbVar5;
      }
      if (-1 < iVar3) {
        if (iVar3 < iVar8) {
          pbVar2 = pbVar2 + iVar3;
        }
        else {
          pbVar2 = pbVar2 + iVar8;
        }
      }
      param_1[1] = pbVar2;
      if (0 < (int)param_7) {
        sVar10 = 0;
        do {
          sVar10 = sVar10 + 1;
          memset(param_2,uVar6,param_7);
          param_2 = param_2 + param_5;
        } while (param_7 != sVar10);
      }
    }
  }
  return 0;
}
