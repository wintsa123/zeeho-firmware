// 功能：功能未能确认；可见对 av_frame_free、av_frame_copy_props 的调用。
// 名称：FUN_000476dc
// 地址：0x476dc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_000476dc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_14 [2];

  uVar2 = **(undefined4 **)(*(int *)(param_1 + 8) + 0x20);
  local_14[0] = param_2;
  iVar1 = FUN_0007a260(uVar2,*(undefined4 *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0x48));
  if (iVar1 == 0) {
    av_frame_free(local_14);
    uVar2 = 0xfffffff4;
  }
  else {
    av_frame_copy_props(iVar1,local_14[0]);
    av_frame_copy(iVar1,local_14[0]);
    av_frame_free(local_14);
    uVar2 = FUN_000399b0(uVar2,iVar1);
  }
  return uVar2;
}
