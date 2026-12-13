// 功能：功能未能确认。
// 名称：avfilter_ref_get_channels
// 地址：0x3466c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 avfilter_ref_get_channels(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x10);
  }
  return uVar1;
}
