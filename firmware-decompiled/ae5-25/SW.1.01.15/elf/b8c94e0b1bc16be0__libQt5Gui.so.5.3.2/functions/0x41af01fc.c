// 功能：功能未能确认；可见对 QSettings::QSettings、QString::number 的调用。
// 名称：FUN_41af01fc
// 地址：0x41af01fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af01fc(int param_1)

{
  int iVar1;
  undefined *local_54;
  undefined1 auStack_50 [4];
  QVariant aQStack_4c [4];
  QString aQStack_48 [8];
  undefined **local_40;
  undefined1 *puStack_3c;
  undefined4 *local_38 [5];

  if (*(char *)(param_1 + 0x100) == '\0') {
    local_40 = (undefined **)&DAT_41bc80b8;
    local_38[0] = &QArrayData::shared_null;
    QSettings::QSettings((QSettings *)aQStack_48,0,&local_40,(QVariant *)local_38,0);
    FUN_41ad6ade((QVariant *)local_38);
    FUN_41ad6ade(&local_40);
    iVar1 = 0;
    do {
      local_54 = &DAT_41bc8084;
      QString::number((int)auStack_50,iVar1);
      local_40 = &local_54;
      puStack_3c = auStack_50;
      FUN_41aefe62(aQStack_4c,&local_40);
      QVariant::QVariant((QVariant *)local_38,*(uint *)(param_1 + iVar1 * 4));
      QSettings::setValue(aQStack_48,aQStack_4c);
      QVariant::~QVariant((QVariant *)local_38);
      FUN_41ad6ade(aQStack_4c);
      FUN_41ad6ade(auStack_50);
      iVar1 = iVar1 + 1;
      FUN_41ad6ade(&local_54);
    } while (iVar1 != 0x10);
    QSettings::~QSettings((QSettings *)aQStack_48);
  }
  return;
}
