// 功能：功能未能确认；可见对 av_frame_free 的调用。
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
