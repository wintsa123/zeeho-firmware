// 功能：通过过程链接表转发对 QDataStream::status 的调用。
// 名称：status
// 地址：0x11eb8
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDataStream::status(void)

{
  status();
  return;
}
