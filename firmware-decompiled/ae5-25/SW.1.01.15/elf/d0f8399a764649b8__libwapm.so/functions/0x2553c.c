// 功能：通过过程链接表转发对 webrtc::EventPosix::Wait 的调用。
// 名称：Wait
// 地址：0x2553c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::EventPosix::Wait(EventPosix *this,timespec *param_1)

{
  Wait(this,param_1);
  return;
}
