// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，根据条件分支处理，包含循环遍历。
// 名称：FUN_00044ab8
// 地址：0x44ab8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00044ab8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    return;
  }
  iVar2 = iVar1 + 0x14;
  do {
    iVar3 = iVar2 + 4;
    av_freep(iVar2);
    iVar2 = iVar3;
  } while (iVar3 != iVar1 + 0x2c);
  av_freep(iVar1 + 0x10);
  av_freep(iVar1 + 0xc);
  av_freep(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
