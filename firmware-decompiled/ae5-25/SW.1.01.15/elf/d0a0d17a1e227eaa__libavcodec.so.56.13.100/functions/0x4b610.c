// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003dc08、av_freep，读写参数对象字段，返回处理结果。
// 名称：FUN_0004b610
// 地址：0x4b610
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b610(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  FUN_0003dc08(iVar1 + 8);
  av_freep(iVar1 + 0x8584);
  FUN_0003dc08(iVar1 + 0x48);
  av_freep(iVar1 + 0x8588);
  FUN_0003dc08(iVar1 + 0x88);
  av_freep(iVar1 + 0x858c);
  av_freep(iVar1 + 0x8570);
  av_freep(iVar1 + 0x856c);
  av_freep(iVar1 + 0x8574);
  av_freep(iVar1 + 0x8590);
  av_freep(iVar1 + 4);
  return 0;
}
