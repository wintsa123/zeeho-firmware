// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003bd54、FUN_0009fdb4、av_frame_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003c1cc
// 地址：0x3c1cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c1cc(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  FUN_0003bd54(iVar1 + 0x1264);
  if (*(int *)(iVar1 + 0x12bc) != 0) {
    FUN_0009fdb4(iVar1 + 0x12b8);
  }
  av_frame_free(iVar1 + 0x1330);
  return 0;
}
