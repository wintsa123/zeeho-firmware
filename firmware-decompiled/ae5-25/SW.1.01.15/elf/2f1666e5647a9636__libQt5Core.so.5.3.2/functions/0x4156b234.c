// 功能：功能未能确认；可见对 QString::left 的调用。
// 名称：group
// 地址：0x4156b234
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::group() const */

QSettings * __thiscall QSettings::group(QSettings *this)

{
  QString::left((int)this);
  return this;
}
