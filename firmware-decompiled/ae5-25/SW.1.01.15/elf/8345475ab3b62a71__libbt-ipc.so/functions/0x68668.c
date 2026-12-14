// 功能：请求释放 HFP 音频连接：在连接状态未达到 0x18 时置延迟释放标志 +600。
// 名称：hfp_release_audio_connection
// 地址：0x68668
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_release_audio_connection(int param_1)

{
  if (*(int *)(param_1 + 4) < 0x18) {
    *(undefined1 *)(param_1 + 600) = 1;
  }
  return;
}
