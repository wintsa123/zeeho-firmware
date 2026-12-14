// 功能：实现 rootPath：处理相关业务逻辑；调用 QFileSystemModel::rootPath、QDir::path，返回处理结果。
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
