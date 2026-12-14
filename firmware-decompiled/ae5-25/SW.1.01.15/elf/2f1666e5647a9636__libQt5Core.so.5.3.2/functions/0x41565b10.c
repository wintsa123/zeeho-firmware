// 功能：实现 fromLocalFile：处理相关业务逻辑；调用 QUrl::fromLocalFile、QUrl、setScheme、FUN_414d7bdc、QDir::fromNativeSeparators，操作全局量 DAT_4167fb98、DAT_4167ea6c，根据条件分支处理，返回处理结果。
// 名称：fromLocalFile
// 地址：0x41565b10
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::fromLocalFile(QString const&) */

QUrl * __thiscall QUrl::fromLocalFile(QUrl *this,QString *param_1)

{
  undefined *puVar1;
  short sVar2;
  int iVar3;
  undefined *local_24;
  undefined *local_20;
  undefined4 uStack_1c;

  QUrl(this);
  local_20 = &DAT_4167fb98;
  setScheme(this,(QString *)&local_20);
  FUN_414d7bdc((QString *)&local_20);
  QDir::fromNativeSeparators((QDir *)&local_24,param_1);
  if (((*(int *)(local_24 + 4) < 2) || (sVar2 = FUN_41563d30(local_24,1), sVar2 != 0x3a)) ||
     (sVar2 = FUN_41563d30(local_24,0), sVar2 == 0x2f)) {
    FUN_414dabe4((QString *)&local_20,&DAT_4167ea6c);
    iVar3 = QString::startsWith((QDir *)&local_24,local_20,uStack_1c,1);
    if (iVar3 != 0) {
      iVar3 = QString::indexOf((QString *)&local_24,0x2f,2,1);
      QString::mid((int)&local_20,(int)&local_24);
      setHost(this,(QString *)&local_20,2);
      FUN_414d7bdc((QString *)&local_20);
      if (iVar3 < 3) {
        QString::clear();
      }
      else {
        QString::right((int)&local_20);
        puVar1 = local_24;
        local_24 = local_20;
        local_20 = puVar1;
        FUN_414d7bdc((QString *)&local_20);
      }
    }
  }
  else {
    QString::insert((QString *)&local_24,0,0x2f);
  }
  setPath(this,(QDir *)&local_24,2);
  FUN_414d7bdc((QDir *)&local_24);
  return this;
}
