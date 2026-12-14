// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、av_buffer_unref，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001c46f8
// 地址：0x1c46f8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001c46f8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  av_freep(iVar3 + 0x1df8);
  av_freep(iVar3 + 0x88);
  av_freep(iVar3 + 0x1e90);
  iVar2 = iVar3 + 0xbc;
  do {
    iVar1 = iVar2 + 4;
    av_buffer_unref(iVar2);
    iVar2 = iVar1;
  } while (iVar1 != iVar3 + 0xfc);
  do {
    iVar2 = iVar1 + 4;
    av_buffer_unref(iVar1);
    iVar1 = iVar2;
  } while (iVar3 + 0x17c != iVar2);
  iVar2 = iVar3 + 0x17c;
  do {
    iVar1 = iVar2 + 4;
    av_buffer_unref(iVar2);
    iVar2 = iVar1;
  } while (iVar3 + 0x57c != iVar1);
  iVar2 = 0;
  av_buffer_unref(iVar3 + 0x57c);
  *(undefined4 *)(iVar3 + 0xb4) = 0;
  if (0 < *(int *)(iVar3 + 0x1e18)) {
    do {
      iVar1 = iVar2 * 0x10;
      iVar2 = iVar2 + 1;
      av_freep(*(int *)(iVar3 + 0x1e10) + iVar1);
    } while (iVar2 < *(int *)(iVar3 + 0x1e18));
  }
  av_freep(iVar3 + 0x1e10);
  *(undefined4 *)(iVar3 + 0x1e18) = 0;
  return;
}
