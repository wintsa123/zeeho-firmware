// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、limit，使用字符串 "motion offset < 0 (%d) "，并访问全局量 LAB_00220556，根据条件分支处理。
// 名称：FUN_00220524
// 地址：0x220524
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00220524(undefined4 *param_1,int *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  iVar6 = param_1[0x39];
  if (iVar6 == 0) {
    pbVar3 = (byte *)param_1[0x3a];
    if (0 < param_1[0x3b] - (int)pbVar3) {
      param_1[0x3a] = pbVar3 + 1;
      bVar1 = *pbVar3;
      goto LAB_00220556;
    }
LAB_002205b6:
    uVar4 = 0;
  }
  else {
    pbVar3 = (byte *)param_1[0x3d];
    if (param_1[0x3e] - (int)pbVar3 < 1) goto LAB_002205b6;
    param_1[0x3d] = pbVar3 + 1;
    bVar1 = *pbVar3;
LAB_00220556:
    uVar4 = (uint)bVar1;
    if (0x37 < uVar4) {
      uVar7 = (uVar4 - 0x38) / 0x1d + 8;
      iVar5 = (uVar4 - 0x38) % 0x1d - 0xe;
      goto LAB_00220578;
    }
  }
  uVar8 = uVar4 / 7 + (uVar4 - uVar4 / 7 >> 1) >> 2;
  uVar7 = uVar8 & 0xff;
  iVar5 = (uVar4 + uVar8 * -7 & 0xff) + 8;
LAB_00220578:
  iVar5 = param_2[8] * uVar7 + (param_1[0x40] - *param_2) + iVar6 * iVar5 + iVar5;
  if (iVar5 < 0) {
    av_log(*param_1,0x10,"motion offset < 0 (%d)\n");
    uVar2 = 0xbebbb1b7;
  }
  else if ((int)param_1[0x43] < iVar5) {
    av_log(*param_1,0x10,"motion offset above limit (%d >= %d)\n",iVar5,param_1[0x43]);
    uVar2 = 0xbebbb1b7;
  }
  else if (*(int *)param_1[0x35] == 0) {
    av_log(*param_1,0x10,"Invalid decode type, corrupted header?\n");
    uVar2 = 0xffffffea;
  }
  else {
    (*(code *)param_1[(uint)(iVar6 == 0) * 4 + 1])
              (param_1[0x40],*(int *)param_1[0x35] + iVar5,param_2[8],8);
    uVar2 = 0;
  }
  return uVar2;
}
