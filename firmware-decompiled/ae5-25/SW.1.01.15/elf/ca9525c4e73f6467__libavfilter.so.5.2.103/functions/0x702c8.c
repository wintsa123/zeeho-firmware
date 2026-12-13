// 功能：功能未能确认；可见对 av_frame_free、av_frame_copy_props 的调用。
// 名称：FUN_000702c8
// 地址：0x702c8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_000702c8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_1c [2];

  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
  iVar2 = **(int **)(*(int *)(param_1 + 8) + 0x20);
  local_1c[0] = param_2;
  iVar1 = FUN_0007a260(iVar2,*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18));
  if (iVar1 == 0) {
    iVar3 = -0xc;
    av_frame_free(local_1c);
  }
  else {
    av_frame_copy_props(iVar1,local_1c[0]);
    iVar3 = (**(code **)(iVar3 + 0x250))(*(undefined4 *)(param_1 + 8),local_1c[0],iVar1);
    av_frame_free(local_1c);
    if (-1 < iVar3) {
      iVar3 = FUN_000399b0(iVar2,iVar1);
    }
  }
  return iVar3;
}
