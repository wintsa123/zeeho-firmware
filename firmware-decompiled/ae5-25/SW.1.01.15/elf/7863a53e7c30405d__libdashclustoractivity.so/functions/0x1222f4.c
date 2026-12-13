// 功能：PhoneBookListModel：读取 TelNameByNum。
// 名称：getTelNameByNum
// 地址：0x1222f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::getTelNameByNum(QString const&) const */

QString * PhoneBookListModel::getTelNameByNum(QString *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_r1;
  QString *in_r2;
  RefCount *local_44;
  QList<QString> aQStack_40 [4];
  undefined4 *local_3c;
  undefined4 *local_38;
  int local_34;
  undefined4 *local_30;
  undefined4 *local_2c;

  if (*(int *)(*(int *)in_r2 + 4) == 0) {
LAB_0012230c:
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    iVar3 = QList<QString>::indexOf((QList<QString> *)(in_r1 + 8),in_r2,0);
    if (iVar3 == -1) {
      QList<QString>::QList((QList *)&local_38);
      local_34 = 0;
      bVar1 = false;
      local_2c = (undefined4 *)((int)local_38 + 0x10 + *(int *)((int)local_38 + 0xc) * 4);
      for (local_30 = (undefined4 *)((int)local_38 + 0x10 + *(int *)((int)local_38 + 8) * 4);
          (puVar2 = local_30, local_34 == 0 && (local_30 != local_2c)); local_30 = local_30 + 1) {
        local_34 = 1;
        do {
          QString::QString((QString *)&local_3c,"/sp");
          iVar3 = QString::indexOf(puVar2,(QString *)&local_3c,0,1);
          QString::~QString((QString *)&local_3c);
          if (iVar3 != -1) {
            local_44 = (RefCount *)*puVar2;
            QtPrivate::RefCount::ref(local_44);
            QString::QString((QString *)&local_3c,"/sp");
            QString::split(aQStack_40,(QString *)&local_44,(QString *)&local_3c,0,1);
            QString::~QString((QString *)&local_3c);
            iVar3 = QList<QString>::indexOf(aQStack_40,in_r2,0);
            if (iVar3 != -1) {
              QList<QString>::~QList(aQStack_40);
              QString::~QString((QString *)&local_44);
              bVar1 = true;
              break;
            }
            QList<QString>::~QList(aQStack_40);
            QString::~QString((QString *)&local_44);
          }
          local_34 = local_34 + -1;
        } while (local_34 != 0);
      }
      local_34 = local_34 + 1;
      QList<QString>::~QList((QList<QString> *)&local_38);
      if (!bVar1) goto LAB_0012230c;
    }
    local_3c = &QArrayData::shared_null;
    getTelNameByIndex((int)&local_38);
    puVar2 = local_3c;
    local_3c = local_38;
    local_38 = puVar2;
    QString::~QString((QString *)&local_38);
    puVar2 = local_3c;
    local_3c = &QArrayData::shared_null;
    *(undefined4 **)param_1 = puVar2;
    QString::~QString((QString *)&local_3c);
  }
  return param_1;
}
