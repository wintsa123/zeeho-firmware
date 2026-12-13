// 功能：功能未能确认；可见对 QDateTime::QDateTime 的调用。
// 名称：fileTime
// 地址：0x4154e326
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngine::fileTime(QAbstractFileEngine::FileTime) const */

QDateTime * QAbstractFileEngine::fileTime(QDateTime *param_1)

{
  QDateTime::QDateTime(param_1);
  return param_1;
}
