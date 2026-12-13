// 功能：通过过程链接表转发对 android::Thread::join 的调用。
// 名称：join
// 地址：0x116d8
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::Thread::join(void)

{
  join();
  return;
}
