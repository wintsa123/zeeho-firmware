// 功能：通过过程链接表转发对 libbinder.so::android::IBinder::localBinder 的调用。
// 名称：localBinder
// 地址：0x124a0
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::IBinder::localBinder(void)

{
  localBinder();
  return;
}
