// 功能：功能未能确认；可见对 close 的调用。
// 名称：outsig_deinit
// 地址：0x1468f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void outsig_deinit(void)

{
  close((int)pipefd);
  close(pipefd._4_4_);
  return;
}
