// 功能：通过过程链接表转发对 android::BBinder::isBinderAlive 的调用。
// 名称：isBinderAlive
// 地址：0x13c4c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::BBinder::isBinderAlive(void)

{
  isBinderAlive();
  return;
}
