// 功能：实现 avcodec_flush_buffers：复制、移动或整理数据；调用 FUN_002c2a38、av_frame_unref，根据条件分支处理，读写参数对象字段。
// 名称：avcodec_flush_buffers
// 地址：0x342464
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_flush_buffers(int param_1)

{
  code *pcVar1;

  if (*(int *)(param_1 + 0x330) << 0x1f < 0) {
    FUN_002c2a38();
  }
  else {
    pcVar1 = *(code **)(*(int *)(param_1 + 0xc) + 0x60);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)();
    }
  }
  *(undefined4 *)(param_1 + 0x3b0) = 0;
  *(undefined4 *)(param_1 + 0x3b4) = 0x80000000;
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  *(undefined4 *)(param_1 + 0x3ac) = 0x80000000;
  if (*(int *)(param_1 + 0x1e8) == 0) {
    av_frame_unref(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x14));
    return;
  }
  return;
}
