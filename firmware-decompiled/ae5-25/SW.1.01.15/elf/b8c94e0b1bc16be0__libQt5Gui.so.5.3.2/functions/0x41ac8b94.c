// 功能：通过过程链接表转发对 QDir::filePath 的调用。
// 名称：filePath
// 地址：0x41ac8b94
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::filePath(QString *param_1)

{
  filePath(param_1);
  return;
}
