// 功能：将调用转交给 QFileInfo::exists。
// 名称：exists
// 地址：0x41554a22
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::exists(QString const&) */

void QFile::exists(QString *param_1)

{
  QFileInfo::exists(param_1);
  return;
}
