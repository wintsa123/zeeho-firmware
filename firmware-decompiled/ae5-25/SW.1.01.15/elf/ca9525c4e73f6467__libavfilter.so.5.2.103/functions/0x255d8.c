// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：FUN_000255d8
// 地址：0x255d8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_000255d8(int param_1)

{
  uint uVar1;

  FUN_00040e18(*(int *)(param_1 + 0x2c) + 0x60);
  for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 0x18); uVar1 = uVar1 + 1) {
    av_freep(uVar1 * 0x3c + *(int *)(param_1 + 0xc));
  }
  return;
}
