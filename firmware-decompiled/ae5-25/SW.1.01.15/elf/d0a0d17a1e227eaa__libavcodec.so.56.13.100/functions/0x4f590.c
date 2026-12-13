// 功能：功能未能确认；可见对 av_buffer_unref、av_frame_free 的调用。
// 名称：FUN_0004f590
// 地址：0x4f590
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0004f590(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  iVar1 = *(int *)(param_1 + 0x3c);
  if (**(int **)(iVar1 + 0x550) != 0) {
    FUN_002c2df4(param_1,iVar1 + 0x550);
    av_buffer_unref(iVar1 + 0x55c);
  }
  av_frame_free(iVar1 + 0x550);
  if (**(int **)(iVar1 + 0x568) != 0) {
    FUN_002c2df4(param_1,iVar1 + 0x568);
    av_buffer_unref(iVar1 + 0x574);
  }
  av_frame_free(iVar1 + 0x568);
  puVar2 = (undefined4 *)(iVar1 + 0x490);
  do {
    if (*(int *)*puVar2 != 0) {
      FUN_002c2df4(param_1,puVar2);
    }
    puVar3 = puVar2 + 3;
    av_frame_free(puVar2);
    puVar2 = puVar2 + 0x18;
    if (*(int *)*puVar2 != 0) {
      FUN_002c2df4(param_1,puVar2);
    }
    av_frame_free(puVar2);
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)(iVar1 + 0x4f0));
  av_freep(iVar1 + 0x75c4);
  av_freep(iVar1 + 0x438);
  av_freep(iVar1 + 0x8c14);
  av_freep(iVar1 + 0x430);
  *(undefined4 *)(iVar1 + 0x434) = 0;
  return;
}
