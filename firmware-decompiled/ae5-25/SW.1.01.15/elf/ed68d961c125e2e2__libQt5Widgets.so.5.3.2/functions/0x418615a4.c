// 功能：通过过程链接表转发对 QDate::daysInMonth 的调用。
// 名称：daysInMonth
// 地址：0x418615a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDate::daysInMonth(void)

{
  daysInMonth();
  return;
}
