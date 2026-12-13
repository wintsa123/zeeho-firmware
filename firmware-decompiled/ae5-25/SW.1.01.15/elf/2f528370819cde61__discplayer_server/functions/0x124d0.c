// 功能：通过过程链接表转发对 libbinder.so::android::BBinder::isBinderAlive 的调用。
// 名称：isBinderAlive
// 地址：0x124d0
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::isBinderAlive(void)

{
  isBinderAlive();
  return;
}
