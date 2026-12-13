// 功能：功能未能确认；可见对 QString::fromLatin1_helper 的调用。
// 名称：mimeTypes
// 地址：0x4191cb2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::mimeTypes() const */

QFileSystemModel * __thiscall QFileSystemModel::mimeTypes(QFileSystemModel *this)

{
  undefined4 local_1c;
  int local_18;
  char *pcStack_14;

  FUN_418a7724(&local_18,"text/uri-list");
  local_1c = QString::fromLatin1_helper(pcStack_14,local_18);
  *(undefined4 **)this = &QListData::shared_null;
  FUN_41898f30(this,&local_1c);
  FUN_4186e0ca(&local_1c);
  return this;
}
