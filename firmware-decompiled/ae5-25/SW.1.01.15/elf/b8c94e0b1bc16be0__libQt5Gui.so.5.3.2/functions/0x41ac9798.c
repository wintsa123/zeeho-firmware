// 功能：通过过程链接表转发对 QCoreApplicationPrivate::cleanupThreadData 的调用。
// 名称：cleanupThreadData
// 地址：0x41ac9798
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QCoreApplicationPrivate::cleanupThreadData(void)

{
  cleanupThreadData();
  return;
}
