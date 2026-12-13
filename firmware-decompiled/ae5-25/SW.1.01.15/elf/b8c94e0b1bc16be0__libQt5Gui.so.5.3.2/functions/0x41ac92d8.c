// 功能：通过过程链接表转发对 QIODevice::readLine 的调用。
// 名称：readLine
// 地址：0x41ac92d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QIODevice::readLine(char *param_1,longlong param_2)

{
  readLine(param_1,param_2);
  return;
}
