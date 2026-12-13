// 功能：功能未能确认；可见对 avio_flush、av_freep 的调用。
// 名称：avio_close
// 地址：0x2f434
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avio_close(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return;
  }
  avio_flush();
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  av_freep(param_1 + 4);
  if (*(int *)(param_1 + 0x38) == 0) {
    av_log(param_1,0x30,"Statistics: %lld bytes read, %d seeks\n",*(undefined4 *)(param_1 + 0x74),
           *(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74),
           *(undefined4 *)(param_1 + 0x78));
  }
  else {
    av_log(param_1,0x30,"Statistics: %d seeks, %d writeouts\n",*(undefined4 *)(param_1 + 0x78),
           *(undefined4 *)(param_1 + 0x7c));
  }
  av_free(param_1);
  ffurl_close(uVar1);
  return;
}
