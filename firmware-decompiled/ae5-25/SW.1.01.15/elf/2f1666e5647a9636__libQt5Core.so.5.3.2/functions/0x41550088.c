// 功能：实现 qTopLevelDomain：处理相关业务逻辑；调用 QString::toLower、QString::split、FUN_414d7bdc、QString::QString、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：qTopLevelDomain
// 地址：0x41550088
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qTopLevelDomain(QString const&) */

QString * qTopLevelDomain(QString *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  int local_2c [2];

  QString::toLower();
  QString::split(&local_38,(QString *)local_2c,0x2e,1,1);
  FUN_414d7bdc((QString *)local_2c);
  if (*(int *)(local_38 + 0xc) == *(int *)(local_38 + 8)) {
    *(undefined1 **)param_1 = QArrayData::shared_null;
  }
  else {
    iVar3 = *(int *)(local_38 + 0xc) - *(int *)(local_38 + 8);
    local_34 = QArrayData::shared_null;
    local_30 = QArrayData::shared_null;
    while (puVar1 = local_30, iVar3 = iVar3 + -1, -1 < iVar3) {
      iVar5 = local_38 + 0x10;
      iVar4 = iVar3 + *(int *)(local_38 + 8);
      QString::QString((QString *)local_2c,*(int *)(*(int *)(iVar5 + iVar4 * 4) + 4) + 1,0);
      iVar2 = *(int *)(local_2c[0] + 0xc);
      *(undefined2 *)(local_2c[0] + iVar2) = 0x2e;
      iVar4 = *(int *)(iVar5 + iVar4 * 4);
      memcpy((void *)(local_2c[0] + iVar2 + 2),(void *)(*(int *)(iVar4 + 0xc) + iVar4),
             *(int *)(iVar4 + 4) << 1);
      QString::insert((QString *)&local_34,0,(QChar *)(local_2c[0] + *(int *)(local_2c[0] + 0xc)),
                      *(int *)(local_2c[0] + 4));
      FUN_414d7bdc((QString *)local_2c);
      QString::right((int)local_2c);
      iVar2 = qIsEffectiveTLD((QString *)local_2c);
      FUN_414d7bdc((QString *)local_2c);
      if (iVar2 != 0) {
        QString::operator=((QString *)&local_30,(QString *)&local_34);
      }
    }
    local_30 = QArrayData::shared_null;
    *(undefined1 **)param_1 = puVar1;
    FUN_414d7bdc(&local_30);
    FUN_414d7bdc((QString *)&local_34);
  }
  FUN_414dac86(&local_38);
  return param_1;
}
