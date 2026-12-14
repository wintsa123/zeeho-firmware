// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "too many codes "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0025df28
// 地址：0x25df28
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0025df28(undefined4 *param_1,int *param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  do {
    uVar3 = param_2[2];
    uVar4 = uVar3 & 7;
    bVar1 = *(byte *)(*param_2 + (uVar3 >> 3));
    if ((int)uVar3 < param_2[4]) {
      uVar3 = uVar3 + 1;
    }
    param_2[2] = uVar3;
    if (-1 < (int)(((uint)bVar1 << uVar4) << 0x18)) {
      iVar2 = param_1[7];
      if (iVar2 < 0x10) {
        param_1[iVar2 * 2 + 9] = param_4;
        param_1[7] = iVar2 + 1;
        *(char *)(param_1 + iVar2 * 2 + 10) = (char)param_3;
        return 0;
      }
      av_log(*param_1,0x10,"too many codes\n");
      return 0xbebbb1b7;
    }
    param_3 = param_3 + 1;
    param_4 = param_4 * 2;
    if ((int)param_1[8] < param_3) {
      av_log(*param_1,0x10,"invalid code size %d/%d\n",param_3,param_1[8]);
      return 0xbebbb1b7;
    }
    iVar2 = FUN_0025df28(param_1,param_2,param_3,param_4 + 1);
  } while (-1 < iVar2);
  return 0xbebbb1b7;
}
