// 功能：功能未能确认；可见对 av_freep 的调用。
// 名称：avsubtitle_free
// 地址：0x341dbc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avsubtitle_free(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (param_1[3] != 0) {
    uVar2 = 0;
    do {
      iVar3 = uVar2 * 4;
      av_freep(*(int *)(param_1[4] + uVar2 * 4) + 0x14);
      av_freep(*(int *)(param_1[4] + uVar2 * 4) + 0x18);
      av_freep(*(int *)(param_1[4] + uVar2 * 4) + 0x1c);
      av_freep(*(int *)(param_1[4] + uVar2 * 4) + 0x20);
      av_freep(*(int *)(param_1[4] + uVar2 * 4) + 0x58);
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      av_freep(*(int *)(param_1[4] + iVar1) + 0x5c);
      av_freep(param_1[4] + iVar3);
    } while (uVar2 < (uint)param_1[3]);
  }
  av_freep(param_1 + 4);
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}
