// 功能：通过过程链接表转发对 QDir::setNameFilters 的调用。
// 名称：setNameFilters
// 地址：0x18738
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::setNameFilters(QStringList *param_1)

{
  setNameFilters(param_1);
  return;
}
