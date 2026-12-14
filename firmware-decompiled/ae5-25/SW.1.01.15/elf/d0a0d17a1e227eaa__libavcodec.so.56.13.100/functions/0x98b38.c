// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_freep，使用字符串 "%d frames left in the queue on closing "，根据条件分支处理，读写参数对象字段。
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
