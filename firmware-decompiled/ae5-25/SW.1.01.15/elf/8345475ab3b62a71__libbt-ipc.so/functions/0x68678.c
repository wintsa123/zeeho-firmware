// 功能：请求释放 HFP 服务级连接：先请求释放音频，再按当前状态把状态置为 0/0x1a/0x18 以进入断开流程。
// 名称：hfp_release_service_level_connection
// 地址：0x68678
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_release_service_level_connection(int param_1)

{
  int iVar1;

  hfp_release_audio_connection();
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 < 3) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  else if (iVar1 < 0x16) {
    *(undefined4 *)(param_1 + 4) = 0x1a;
  }
  else if (iVar1 < 0x19) {
    *(undefined4 *)(param_1 + 4) = 0x18;
  }
  return;
}
