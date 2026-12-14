// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00111744、av_freep，包含循环遍历，读写参数对象字段。
// 名称：FUN_00034d64
// 地址：0x34d64
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00034d64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  FUN_00111744(param_1,1,param_3,param_4,param_4);
  iVar1 = param_1 + 0x66cd4;
  do {
    iVar2 = iVar1 + 4;
    av_freep(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != param_1 + 0x66d54);
  iVar1 = param_1 + 0x66d54;
  do {
    iVar2 = iVar1 + 4;
    av_freep(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != param_1 + 0x67154);
  return;
}
