// 功能：功能未能确认；可见对 QDir::path 的调用。
// 名称：rootPath
// 地址：0x4191c7fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::rootPath() const */

QFileSystemModel * __thiscall QFileSystemModel::rootPath(QFileSystemModel *this)

{
  QDir::path();
  return this;
}
