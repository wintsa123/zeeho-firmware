// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_flush、av_free，读写参数对象字段，返回处理结果。
// 名称：FUN_0002f73c
// 地址：0x2f73c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f73c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x14);
  avio_flush();
  uVar2 = *(undefined4 *)(iVar1 + 4);
  av_free(iVar1);
  av_free(param_1);
  return uVar2;
}
