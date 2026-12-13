// 功能：QImageWriter：设置 文本。
// 名称：setText
// 地址：0x41af9f12
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::setText(QString const&, QString const&) */

void QImageWriter::setText(QString *param_1,QString *param_2)

{
  int iVar1;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined4 local_30;
  char *local_2c;
  undefined1 *puStack_28;
  undefined4 *local_24;
  undefined1 **local_20;
  undefined *local_1c;

  if (*(int *)(*(int *)(*(int *)param_1 + 0x1c) + 4) != 0) {
    local_20 = (undefined1 **)0x2;
    local_1c = &DAT_41bc8771;
    QString::append(*(int *)param_1 + 0x1c,2,&DAT_41bc8771);
  }
  iVar1 = *(int *)param_1;
  QString::simplified();
  local_30 = 2;
  local_2c = ": ";
  local_24 = &local_30;
  puStack_28 = auStack_38;
  QString::simplified();
  local_20 = &puStack_28;
  local_1c = auStack_34;
  FUN_41af52be(iVar1 + 0x1c,&local_20);
  FUN_41ad6ade(auStack_34);
  FUN_41ad6ade(auStack_38);
  return;
}
