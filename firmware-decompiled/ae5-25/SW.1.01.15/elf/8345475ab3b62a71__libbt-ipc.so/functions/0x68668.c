// 功能：功能未能确认；可见将 1 写入 param_1 偏移 600 处的操作。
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
