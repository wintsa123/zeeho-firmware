// 功能：通过过程链接表转发对 webrtc::ThreadPosix::Run 的调用。
// 名称：Run
// 地址：0x25cf4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void webrtc::ThreadPosix::Run(void)

{
  Run();
  return;
}
