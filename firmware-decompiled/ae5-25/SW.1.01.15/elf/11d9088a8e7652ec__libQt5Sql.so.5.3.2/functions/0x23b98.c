// 功能：QSqlResult：保存 Prepare。
// 名称：savePrepare
// 地址：0x23b98
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::savePrepare(QString const&) */

void __thiscall QSqlResult::savePrepare(QSqlResult *this,QString *param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  QString *pQVar4;
  int iVar5;
  QString *local_1c;

  iVar5 = *(int *)(this + 4);
  local_1c = param_1;
  iVar1 = driver(this);
  if (iVar1 != 0) {
    FUN_000247d8(iVar5 + 0x44);
    *(undefined4 *)(iVar5 + 0x34) = 0;
    FUN_00024898(iVar5);
    QString::operator=((QString *)(iVar5 + 0x14),param_1);
    piVar2 = (int *)driver(this);
    iVar1 = (**(code **)(*piVar2 + 0x5c))(piVar2,4);
    if (iVar1 == 0) {
      pcVar3 = *(code **)(*(int *)this + 0x28);
    }
    else {
      param_1 = (QString *)(iVar5 + 0x3c);
      QSqlResultPrivate::namedToPositionalBinding((QString *)&local_1c);
      pQVar4 = *(QString **)(iVar5 + 0x3c);
      *(QString **)(iVar5 + 0x3c) = local_1c;
      local_1c = pQVar4;
      FUN_0001f4a6((QString *)&local_1c);
      piVar2 = (int *)driver(this);
      iVar1 = (**(code **)(*piVar2 + 0x5c))(piVar2,5);
      if (iVar1 != 0) {
        QSqlResultPrivate::positionalToNamedBinding((QString *)&local_1c);
        pQVar4 = *(QString **)(iVar5 + 0x3c);
        *(QString **)(iVar5 + 0x3c) = local_1c;
        local_1c = pQVar4;
        FUN_0001f4a6((QString *)&local_1c);
      }
      pcVar3 = *(code **)(*(int *)this + 0x28);
    }
    (*pcVar3)(this,param_1);
  }
  return;
}
