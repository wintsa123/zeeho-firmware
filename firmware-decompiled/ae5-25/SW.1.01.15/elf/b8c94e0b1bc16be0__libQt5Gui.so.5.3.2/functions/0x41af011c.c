// 功能：功能未能确认；可见对 QSettings::QSettings、QString::number 的调用。
// 名称：FUN_41af011c
// 地址：0x41af011c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af011c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *local_64;
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  QSettings aQStack_58 [8];
  undefined **local_50;
  undefined1 *puStack_4c;
  undefined *local_48 [2];
  uint local_40;
  undefined4 *local_38 [2];
  undefined4 local_30;

  iVar2 = 0;
  local_48[0] = &DAT_41bc8110;
  local_38[0] = &QArrayData::shared_null;
  QSettings::QSettings(aQStack_58,0,(QString *)local_48,(QVariant *)local_38,0);
  FUN_41ad6ade((QVariant *)local_38);
  FUN_41ad6ade((QString *)local_48);
  do {
    local_64 = &DAT_41bc80dc;
    QString::number((int)auStack_60,iVar2);
    local_50 = &local_64;
    puStack_4c = auStack_60;
    FUN_41aefe62(auStack_5c,&local_50);
    local_30 = 0x80000000;
    local_38[0] = (undefined4 *)0x0;
    QSettings::value((QString *)local_48,(QVariant *)aQStack_58);
    QVariant::~QVariant((QVariant *)local_38);
    FUN_41ad6ade(auStack_5c);
    FUN_41ad6ade(auStack_60);
    FUN_41ad6ade(&local_64);
    if ((local_40 & 0x3fffffff) != 0) {
      uVar1 = QVariant::toUInt((bool *)local_48);
      *(undefined4 *)(param_1 + iVar2 * 4) = uVar1;
    }
    iVar2 = iVar2 + 1;
    QVariant::~QVariant((QVariant *)local_48);
  } while (iVar2 != 0x10);
  QSettings::~QSettings(aQStack_58);
  return;
}
