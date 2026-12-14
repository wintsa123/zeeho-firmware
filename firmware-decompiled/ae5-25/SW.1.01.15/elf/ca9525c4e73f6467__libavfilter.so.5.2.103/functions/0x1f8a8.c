// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_free、av_freep，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f8a8
// 地址：0x1f8a8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0001f8a8(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_24;

  iVar4 = *(int *)(param_1 + 0x2c);
  for (iVar3 = 0; iVar3 < *(int *)(iVar4 + 4); iVar3 = iVar3 + 1) {
    if (*(int *)(iVar4 + 0x8c) != 0) {
      iVar2 = iVar3 * 0x110 + *(int *)(iVar4 + 0x8c);
      while (*(short *)(iVar2 + 0x102) != 0) {
        uVar1 = *(ushort *)(iVar2 + 0x100);
        local_24 = *(undefined4 *)(iVar2 + (uint)uVar1 * 4);
        *(short *)(iVar2 + 0x102) = *(short *)(iVar2 + 0x102) + -1;
        *(undefined4 *)(iVar2 + (uint)uVar1 * 4) = 0;
        *(ushort *)(iVar2 + 0x100) = uVar1 + 1 & 0x3f;
        av_frame_free(&local_24);
      }
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      av_freep(iVar3 * 0x3c + *(int *)(param_1 + 0xc));
    }
  }
  av_freep(iVar4 + 0x8c);
  return;
}
