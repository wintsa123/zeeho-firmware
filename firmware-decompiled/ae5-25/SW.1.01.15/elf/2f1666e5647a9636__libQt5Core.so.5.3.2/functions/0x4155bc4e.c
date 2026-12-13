// 功能：QProcess：读取 AllStandardOutput。
// 名称：readAllStandardOutput
// 地址：0x4155bc4e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::readAllStandardOutput() */

void QProcess::readAllStandardOutput(void)

{
  QProcess *in_r1;

  readChannel(in_r1);
  setReadChannel();
  QIODevice::readAll();
  setReadChannel();
  return;
}
