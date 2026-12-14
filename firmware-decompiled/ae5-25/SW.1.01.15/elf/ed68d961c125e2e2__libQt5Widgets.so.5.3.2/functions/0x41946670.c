// 功能：实现 mimeTypes：处理相关业务逻辑；调用 QDirModel::mimeTypes、QString::fromLatin1_helper、FUN_41898f30、FUN_4186e0ca，使用字符串 "text/uri-list"，返回处理结果。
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
