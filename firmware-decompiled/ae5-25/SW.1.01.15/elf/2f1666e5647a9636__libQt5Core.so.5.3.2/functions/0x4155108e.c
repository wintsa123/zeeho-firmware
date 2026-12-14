// 功能：实现 relativeFilePath：处理相关业务逻辑；调用 QDir::relativeFilePath、absolutePath、cleanPath、FUN_414d7bdc、isRelativePath，操作全局量 DAT_4167cba0，根据条件分支处理，包含循环遍历。
// 名称：relativeFilePath
// 地址：0x4155108e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::relativeFilePath(QString const&) const */

QString * QDir::relativeFilePath(QString *param_1)

{
  int iVar1;
  int iVar2;
  int local_60;
  QString aQStack_4c [4];
  undefined1 *local_48;
  undefined1 *local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 local_30 [12];

  absolutePath();
  cleanPath(aQStack_4c);
  FUN_414d7bdc(local_30);
  cleanPath((QString *)&local_48);
  iVar1 = isRelativePath((QString *)&local_48);
  if ((iVar1 == 0) && (iVar1 = isRelativePath(aQStack_4c), iVar1 == 0)) {
    local_44 = QArrayData::shared_null;
    QString::split(&local_40,aQStack_4c,0x2f,1,1);
    QString::split(&local_3c,(QString *)&local_48,0x2f,1,1);
    iVar1 = 0;
    while (((iVar1 < *(int *)(local_40 + 0xc) - *(int *)(local_40 + 8) &&
            (iVar1 < *(int *)(local_3c + 0xc) - *(int *)(local_3c + 8))) &&
           (iVar2 = ::operator==((QString *)(local_40 + 0x10 + (*(int *)(local_40 + 8) + iVar1) * 4)
                                 ,(QString *)
                                  (local_3c + 0x10 + (*(int *)(local_3c + 8) + iVar1) * 4)),
           iVar2 != 0))) {
      iVar1 = iVar1 + 1;
    }
    for (local_60 = 0; local_60 < (*(int *)(local_40 + 0xc) - *(int *)(local_40 + 8)) - iVar1;
        local_60 = local_60 + 1) {
      FUN_414dabe4(&local_38,&DAT_4167cba0);
      QString::append((QString *)&local_44,local_38,uStack_34);
    }
    for (; iVar1 < *(int *)(local_3c + 0xc) - *(int *)(local_3c + 8); iVar1 = iVar1 + 1) {
      QString::append((QString *)&local_44,
                      (QString *)(local_3c + 0x10 + (*(int *)(local_3c + 8) + iVar1) * 4));
      if (iVar1 < (*(int *)(local_3c + 0xc) - *(int *)(local_3c + 8)) + -1) {
        FUN_414e76c0((QString *)&local_44,0x2f);
      }
    }
    *(undefined1 **)param_1 = local_44;
    local_44 = QArrayData::shared_null;
    FUN_414dac86(&local_3c);
    FUN_414dac86(&local_40);
    FUN_414d7bdc((QString *)&local_44);
  }
  else {
    *(undefined1 **)param_1 = local_48;
    local_48 = QArrayData::shared_null;
  }
  FUN_414d7bdc((QString *)&local_48);
  FUN_414d7bdc(aQStack_4c);
  return param_1;
}
