// 功能：QFontDatabase：解析 FontName。
// 名称：parseFontName
// 地址：0x41b149f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::parseFontName(QString const&, QString&, QString&) */

void QFontDatabase::parseFontName(QString *param_1,QString *param_2,QString *param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  QString *pQVar4;
  ushort *puVar5;
  ushort *puVar6;
  QString *local_1c;

  local_1c = param_2;
  iVar2 = QString::indexOf(param_1,0x5b,0,1,param_1);
  iVar3 = QString::lastIndexOf(param_1,0x5d,0xffffffff,1);
  if (((iVar2 < 0) || (iVar3 < 0)) || (iVar3 <= iVar2)) {
    pQVar4 = *(QString **)param_2;
    if (pQVar4 != (QString *)&QArrayData::shared_null) {
      *(undefined4 **)param_2 = &QArrayData::shared_null;
      local_1c = pQVar4;
      FUN_41ad6ade(&local_1c);
    }
    QString::operator=(param_3,param_1);
  }
  else {
    QString::mid((int)&local_1c,(int)param_1);
    pQVar4 = *(QString **)param_2;
    *(QString **)param_2 = local_1c;
    local_1c = pQVar4;
    FUN_41ad6ade(&local_1c);
    QString::left((int)&local_1c);
    pQVar4 = *(QString **)param_3;
    *(QString **)param_3 = local_1c;
    local_1c = pQVar4;
    FUN_41ad6ade(&local_1c);
  }
  FUN_41b172fc(param_3);
  iVar3 = *(int *)param_3;
  iVar2 = 1;
  puVar5 = (ushort *)(*(int *)(iVar3 + 0xc) + iVar3);
  puVar6 = puVar5 + *(int *)(iVar3 + 4);
  for (; puVar5 != puVar6; puVar5 = puVar5 + 1) {
    if (iVar2 != 0) {
      uVar1 = QChar::toUpper((uint)*puVar5);
      *puVar5 = uVar1;
    }
    iVar2 = FUN_41b1729a(*puVar5);
  }
  FUN_41b172fc(param_2);
  iVar3 = *(int *)param_2;
  iVar2 = 1;
  puVar5 = (ushort *)(*(int *)(iVar3 + 0xc) + iVar3);
  puVar6 = puVar5 + *(int *)(iVar3 + 4);
  for (; puVar5 != puVar6; puVar5 = puVar5 + 1) {
    if (iVar2 != 0) {
      uVar1 = QChar::toUpper((uint)*puVar5);
      *puVar5 = uVar1;
    }
    iVar2 = FUN_41b1729a(*puVar5);
  }
  return;
}
