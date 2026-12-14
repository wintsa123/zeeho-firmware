// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_free，包含循环遍历，读写参数对象字段。
// 名称：FUN_000230ec
// 地址：0x230ec
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_000230ec(int param_1)

{
  ushort uVar1;
  undefined4 local_1c [2];

  while (*(short *)(param_1 + 0x102) != 0) {
    uVar1 = *(ushort *)(param_1 + 0x100);
    local_1c[0] = *(undefined4 *)(param_1 + (uint)uVar1 * 4);
    *(short *)(param_1 + 0x102) = *(short *)(param_1 + 0x102) + -1;
    *(undefined4 *)(param_1 + (uint)uVar1 * 4) = 0;
    *(ushort *)(param_1 + 0x100) = uVar1 + 1 & 0x3f;
    av_frame_free(local_1c);
  }
  return;
}
