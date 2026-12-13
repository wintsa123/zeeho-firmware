// 功能：通过过程链接表转发对 QtPrivate::ExceptionStore::throwPossibleException 的调用。
// 名称：throwPossibleException
// 地址：0x11878
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QtPrivate::ExceptionStore::throwPossibleException(void)

{
  throwPossibleException();
  return;
}
