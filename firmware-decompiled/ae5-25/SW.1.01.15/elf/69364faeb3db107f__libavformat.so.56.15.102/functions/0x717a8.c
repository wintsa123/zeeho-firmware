// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、FUN_00071738，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000717a8
// 地址：0x717a8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000717a8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  av_freep(iVar3 + 0xeac);
  av_freep(iVar3 + 0xe90);
  FUN_00071738(iVar3);
  if (1 < *(int *)(iVar3 + 0xea8)) {
    iVar2 = iVar3 + 0xc8c;
    iVar1 = 1;
    do {
      iVar1 = iVar1 + 1;
      av_freep(iVar2);
      iVar2 = iVar2 + 4;
    } while (iVar1 < *(int *)(iVar3 + 0xea8));
  }
  return 0;
}
