// 功能：将 (ThreadPosix)0x0 写入 this[0xc]。
// 名称：SetNotAlive
// 地址：0x43278
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ThreadPosix::SetNotAlive() */

void __thiscall webrtc::ThreadPosix::SetNotAlive(ThreadPosix *this)

{
  this[0xc] = (ThreadPosix)0x0;
  return;
}
