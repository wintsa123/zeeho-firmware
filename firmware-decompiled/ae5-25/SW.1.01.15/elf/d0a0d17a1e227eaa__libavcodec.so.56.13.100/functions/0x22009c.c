// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、limit，使用字符串 "motion offset < 0 (%d) "，并访问全局量 LAB_002200ce，根据条件分支处理。
// 名称：FUN_0022009c
// 地址：0x22009c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0022009c(undefined4 *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;

  iVar9 = param_1[0x39];
  if (iVar9 == 0) {
    pbVar4 = (byte *)param_1[0x3a];
    if (0 < param_1[0x3b] - (int)pbVar4) {
      param_1[0x3a] = pbVar4 + 1;
      bVar1 = *pbVar4;
      goto LAB_002200ce;
    }
LAB_0022013c:
    uVar8 = 0;
  }
  else {
    pbVar4 = (byte *)param_1[0x3d];
    if (param_1[0x3e] - (int)pbVar4 < 1) goto LAB_0022013c;
    param_1[0x3d] = pbVar4 + 1;
    bVar1 = *pbVar4;
LAB_002200ce:
    uVar8 = (uint)bVar1;
    if (0x37 < uVar8) {
      iVar6 = -8 - (int)(uVar8 - 0x38) / 0x1d;
      iVar5 = 0xe - (uVar8 - 0x38) % 0x1d;
      goto LAB_002200fe;
    }
  }
  uVar7 = uVar8 / 7 + (uVar8 - uVar8 / 7 >> 1) >> 2;
  iVar6 = -(uVar7 & 0xff);
  iVar5 = -8 - (uVar8 + uVar7 * -7 & 0xff);
LAB_002200fe:
  iVar2 = *param_2;
  iVar6 = param_2[8] * iVar6 + (param_1[0x40] - iVar2) + iVar9 * iVar5 + iVar5;
  if (iVar6 < 0) {
    av_log(*param_1,0x10,"motion offset < 0 (%d)\n");
    uVar3 = 0xbebbb1b7;
  }
  else if ((int)param_1[0x43] < iVar6) {
    av_log(*param_1,0x10,"motion offset above limit (%d >= %d)\n",iVar6,param_1[0x43]);
    uVar3 = 0xbebbb1b7;
  }
  else if (iVar2 == 0) {
    av_log(*param_1,0x10,"Invalid decode type, corrupted header?\n");
    uVar3 = 0xffffffea;
  }
  else {
    (*(code *)param_1[(uint)(iVar9 == 0) * 4 + 1])(param_1[0x40],iVar2 + iVar6,param_2[8],8);
    uVar3 = 0;
  }
  return uVar3;
}
