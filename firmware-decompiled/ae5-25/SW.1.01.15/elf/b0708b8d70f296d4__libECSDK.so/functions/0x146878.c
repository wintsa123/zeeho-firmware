// 功能：功能未能确认；可见对 write 的调用。
// 名称：outsig_send
// 地址：0x146878
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void outsig_send(void)

{
  if (pipefd._4_4_ == 0) {
    return;
  }
  write(pipefd._4_4_,"1",1);
  return;
}
