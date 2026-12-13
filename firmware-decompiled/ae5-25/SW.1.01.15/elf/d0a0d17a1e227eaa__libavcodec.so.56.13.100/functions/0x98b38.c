// 功能：功能未能确认；可见对 av_log、av_freep 的调用。
// 名称：FUN_00098b38
// 地址：0x98b38
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00098b38(undefined4 *param_1)

{
  if (param_1[4] != 0) {
    av_log(*param_1,0x18,"%d frames left in the queue on closing\n");
  }
  av_freep(param_1 + 3);
  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[4] = 0;
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  return;
}
