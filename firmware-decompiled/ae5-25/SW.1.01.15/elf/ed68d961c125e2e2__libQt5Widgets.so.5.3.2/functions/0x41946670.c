// 功能：功能未能确认；可见对 QString::fromLatin1_helper 的调用。
// 名称：mimeTypes
// 地址：0x41946670
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::mimeTypes() const */

void QDirModel::mimeTypes(void)

{
  undefined4 *in_r0;
  undefined4 local_14 [2];

  local_14[0] = QString::fromLatin1_helper("text/uri-list",0xd);
  *in_r0 = &QListData::shared_null;
  FUN_41898f30();
  FUN_4186e0ca(local_14);
  return;
}
