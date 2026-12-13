// 功能：通过过程链接表转发对 QObject::deleteLater 的调用。
// 名称：deleteLater
// 地址：0x46ed0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QObject::deleteLater(void)

{
  deleteLater();
  return;
}
