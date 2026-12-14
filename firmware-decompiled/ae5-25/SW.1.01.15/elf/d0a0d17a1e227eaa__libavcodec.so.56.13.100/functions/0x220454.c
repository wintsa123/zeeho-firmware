// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、limit，使用字符串 "motion offset < 0 (%d) "，并访问全局量 LAB_002204ce，根据条件分支处理。
// 名称：FUN_00220454
// 地址：0x220454
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00220454(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1[0x39];
  if (iVar5 == 0) {
    pbVar2 = (byte *)param_1[0x3a];
    if (param_1[0x3b] - (int)pbVar2 < 1) {
LAB_002204ce:
      iVar4 = -8;
      iVar3 = -8;
      goto LAB_0022048e;
    }
    param_1[0x3a] = pbVar2 + 1;
  }
  else {
    pbVar2 = (byte *)param_1[0x3d];
    if (param_1[0x3e] - (int)pbVar2 < 1) goto LAB_002204ce;
    param_1[0x3d] = pbVar2 + 1;
  }
  iVar3 = (*pbVar2 & 0xf) - 8;
  iVar4 = (*pbVar2 >> 4) - 8;
LAB_0022048e:
  iVar3 = iVar4 * param_2[8] + (param_1[0x40] - *param_2) + iVar5 * iVar3 + iVar3;
  if (iVar3 < 0) {
    av_log(*param_1,0x10,"motion offset < 0 (%d)\n");
    uVar1 = 0xbebbb1b7;
  }
  else if ((int)param_1[0x43] < iVar3) {
    av_log(*param_1,0x10,"motion offset above limit (%d >= %d)\n",iVar3,param_1[0x43]);
    uVar1 = 0xbebbb1b7;
  }
  else if (*(int *)param_1[0x36] == 0) {
    av_log(*param_1,0x10,"Invalid decode type, corrupted header?\n");
    uVar1 = 0xffffffea;
  }
  else {
    (*(code *)param_1[(uint)(iVar5 == 0) * 4 + 1])
              (param_1[0x40],*(int *)param_1[0x36] + iVar3,param_2[8],8);
    uVar1 = 0;
  }
  return uVar1;
}
