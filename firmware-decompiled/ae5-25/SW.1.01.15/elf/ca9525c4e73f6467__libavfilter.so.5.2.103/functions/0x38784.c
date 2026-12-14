// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、av_free，读写参数对象字段。
// 名称：FUN_00038784
// 地址：0x38784
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00038784(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  av_freep(iVar1 + 0xc);
  av_freep(iVar1 + 8);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar1 + 0x14);
  av_free(iVar1,extraout_r1,extraout_r2,param_4);
  return;
}
