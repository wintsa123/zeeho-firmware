// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "left block unavailable for requested intra mo…"，并访问全局量 DAT_00441b68，根据条件分支处理。
// 名称：FUN_001108e4
// 地址：0x1108e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_001108e4(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;

  if (param_2 < 4) {
    if ((*(int *)(param_1 + 0x102c) << 0x10 < 0) ||
       (param_2 = (uint)(char)(&DAT_00441b68)[param_2], -1 < (int)param_2)) {
      uVar5 = *(uint *)(param_1 + 0x1034);
      if ((~uVar5 & 0x8080) == 0) {
        return param_2;
      }
      uVar1 = (uint)(char)(&DAT_00441b6c)[param_2];
      if (-1 < (int)uVar1) {
        if ((uVar5 & 0x8080) == 0 || param_3 == 0) {
          return uVar1;
        }
        if ((uVar5 & 0x8000) == 0) {
          uVar5 = 10;
          uVar4 = 8;
        }
        else {
          uVar5 = 9;
          uVar4 = 7;
        }
        if (uVar1 == 6) {
          uVar4 = uVar5;
        }
        return uVar4;
      }
      uVar2 = *(undefined4 *)(param_1 + 4);
      pcVar3 = "left block unavailable for requested intra mode at %d %d\n";
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 4);
      pcVar3 = "top block unavailable for requested intra mode at %d %d\n";
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 4);
    pcVar3 = "out of range intra chroma pred mode at %d %d\n";
  }
  av_log(uVar2,0x10,pcVar3,*(undefined4 *)(param_1 + 0x66c70),*(undefined4 *)(param_1 + 0x66c74));
  return 0xbebbb1b7;
}
