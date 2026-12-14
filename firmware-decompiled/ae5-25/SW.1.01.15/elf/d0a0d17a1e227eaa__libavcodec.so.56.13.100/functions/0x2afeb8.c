// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00044ab8、av_freep，根据条件分支处理。
// 名称：FUN_002afeb8
// 地址：0x2afeb8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002afeb8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    return;
  }
  FUN_00044ab8(iVar1 + 4);
  FUN_00044ab8(iVar1 + 8);
  FUN_00044ab8(iVar1 + 0xc);
  FUN_00044ab8(iVar1 + 0x10);
  av_freep(iVar1 + 0x14);
  av_freep(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
