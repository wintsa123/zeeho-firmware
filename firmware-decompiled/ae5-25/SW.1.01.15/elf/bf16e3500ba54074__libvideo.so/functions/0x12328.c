// 功能：通过过程链接表转发对 libxosal.so::XOSAL::Mutex::unlock 的调用。
// 名称：unlock
// 地址：0x12328
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::Mutex::unlock(void)

{
  unlock();
  return;
}
