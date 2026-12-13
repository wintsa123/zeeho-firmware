// 功能：功能未能确认；可见对 QTextDocumentFragment::isEmpty、QString::fromLatin1_helper 的调用。
// 名称：FUN_4190dea2
// 地址：0x4190dea2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4190dea2(undefined4 param_1)

{
  int iVar1;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c [2];

  iVar1 = QTextDocumentFragment::isEmpty();
  if (iVar1 == 0) {
    local_24 = &QListData::shared_null;
    local_20 = QString::fromLatin1_helper("text/plain",10);
    FUN_41898f30(&local_24,&local_20);
    local_1c[0] = QString::fromLatin1_helper("text/html",9);
    FUN_41898f30(&local_24,local_1c);
    FUN_41873a58(param_1,&local_24);
    FUN_4186e0ca(local_1c);
    FUN_4186e0ca(&local_20);
    FUN_41873d40(&local_24);
  }
  else {
    QMimeData::formats();
  }
  return param_1;
}
