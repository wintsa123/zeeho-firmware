// 功能：通过过程链接表转发对 QApplication::exec 的调用。
// 名称：exec
// 地址：0x14658
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QApplication::exec(void)

{
  exec();
  return;
}
