// 功能：通过过程链接表转发对 QGuiApplication::topLevelWindows 的调用。
// 名称：topLevelWindows
// 地址：0x188d4
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QGuiApplication::topLevelWindows(void)

{
  topLevelWindows();
  return;
}
