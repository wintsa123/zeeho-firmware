// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_bprint_init、FUN_0002d894、av_log、strlen、av_bprintf，使用字符串 "%s "，并访问全局量 LAB_0003ea1c，根据条件分支处理。
// 名称：FUN_0003e9e8
// 地址：0x3e9e8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0003e9e8(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  size_t sVar2;
  byte *pbVar3;
  int *piVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int local_838;
  int local_82c;
  byte local_828 [1024];
  undefined1 auStack_428 [1028];

  if (param_2 != 0) {
    av_bprint_init(auStack_428,0,1);
  }
  pbVar10 = (byte *)(param_1 + 0xc);
  iVar11 = 0;
  local_82c = 0;
  local_838 = 0;
LAB_0003ea1c:
  do {
    pbVar5 = *(byte **)(param_1 + 0x40c);
    pbVar3 = *(byte **)(param_1 + 0x410);
    for (pbVar9 = local_828; (int)pbVar9 - (int)local_828 < 0x3ff; pbVar9 = pbVar9 + 1) {
      pbVar7 = pbVar5;
      if (pbVar3 <= pbVar5) {
        iVar6 = FUN_0002d894(*(undefined4 *)(param_1 + 4),pbVar10,0x400);
        pbVar3 = pbVar10 + iVar6;
        if (iVar6 < 0) goto LAB_0003eba6;
        if (iVar6 == 0) goto LAB_0003eba2;
        *(byte **)(param_1 + 0x410) = pbVar3;
        pbVar7 = pbVar10;
      }
      pbVar5 = pbVar7 + 1;
      *(byte **)(param_1 + 0x40c) = pbVar5;
      if (*pbVar7 == 10) goto LAB_0003ea78;
      *pbVar9 = *pbVar7;
    }
    do {
      while (pbVar5 < pbVar3) {
        *(byte **)(param_1 + 0x40c) = pbVar5 + 1;
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        if (bVar1 == 10) goto LAB_0003ea78;
      }
      iVar6 = FUN_0002d894(*(undefined4 *)(param_1 + 4),pbVar10,0x400);
      pbVar3 = pbVar10 + iVar6;
      if (iVar6 < 0) goto LAB_0003eba6;
      if (iVar6 == 0) goto LAB_0003eba2;
      *(byte **)(param_1 + 0x410) = pbVar3;
      *(byte **)(param_1 + 0x40c) = (byte *)(param_1 + 0xd);
      pbVar5 = (byte *)(param_1 + 0xd);
    } while (*pbVar10 != 10);
LAB_0003ea78:
    if ((local_828 < pbVar9) && (pbVar9[-1] == 0xd)) {
      pbVar9 = pbVar9 + -1;
    }
    iVar6 = 0;
    *pbVar9 = 0;
    av_log(param_1,0x30,"%s\n",local_828);
    sVar2 = strlen((char *)local_828);
    if (sVar2 < 3) {
      if (iVar11 == 0) {
LAB_0003eb0c:
        iVar6 = iVar11;
LAB_0003eb0e:
        iVar8 = *param_3;
        piVar4 = param_3;
        if (iVar8 == 0) {
          iVar11 = 0;
        }
        else {
          do {
            if (iVar6 == iVar8) goto LAB_0003eb24;
            piVar4 = piVar4 + 1;
            iVar8 = *piVar4;
          } while (iVar8 != 0);
        }
        goto LAB_0003ea1c;
      }
      if (param_2 != 0) {
LAB_0003eab0:
        av_bprintf(auStack_428,"%s\r\n",local_828);
        if (3 < sVar2) goto LAB_0003eac2;
      }
LAB_0003eb30:
      if (local_838 == 0) goto LAB_0003eace;
    }
    else {
      if (((local_828[0] - 0x30 & 0xff) < 10) && ((local_828[1] - 0x30 & 0xff) < 10)) {
        if (9 < (local_828[2] - 0x30 & 0xff)) goto LAB_0003eb06;
        iVar6 = ((local_828[0] - 0x30) * 10 + (local_828[1] - 0x30)) * 10 + (local_828[2] - 0x30);
        if (iVar11 != 0) goto LAB_0003eb26;
        iVar8 = iVar6;
        if (499 < iVar6) {
LAB_0003eb24:
          iVar6 = iVar8;
          local_82c = iVar6;
          goto LAB_0003eb26;
        }
        goto LAB_0003eb0e;
      }
LAB_0003eb06:
      if (iVar11 == 0) goto LAB_0003eb0c;
LAB_0003eb26:
      if (param_2 != 0) goto LAB_0003eab0;
      if (sVar2 < 4) goto LAB_0003eb30;
LAB_0003eac2:
      if (local_838 == 0) {
        if (local_828[3] == '-') {
          local_838 = iVar6;
          goto LAB_0003eb30;
        }
LAB_0003eace:
        if (param_2 != 0) {
          av_bprint_finalize(auStack_428,param_2);
        }
        return local_82c;
      }
      if ((local_838 == iVar6) && (local_828[3] == ' ')) goto LAB_0003eace;
    }
    iVar11 = 1;
  } while( true );
LAB_0003eba2:
  iVar6 = -1;
LAB_0003eba6:
  if (param_2 == 0) {
    return iVar6;
  }
  av_bprint_finalize(auStack_428,0);
  return iVar6;
}
