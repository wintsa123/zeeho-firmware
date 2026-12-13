// 功能：QFileSystemModel：设置 ResolveSymlinks。
// 名称：setResolveSymlinks
// 地址：0x4191c81e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::setResolveSymlinks(bool) */

int QFileSystemModel::setResolveSymlinks(bool param_1)

{
  return *(int *)(param_1 + 4) + 0x5c;
}
