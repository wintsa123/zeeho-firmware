// 功能：通过过程链接表转发对 QDir::absolutePath 的调用。
// 名称：absolutePath
// 地址：0x11fe8
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::absolutePath(void)

{
  absolutePath();
  return;
}
