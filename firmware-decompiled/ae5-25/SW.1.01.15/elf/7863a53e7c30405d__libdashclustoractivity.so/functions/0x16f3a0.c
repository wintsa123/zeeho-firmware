// 功能：功能未能确认；可见对 ConfigWord::GetInstance、QString::QString 的调用。
// 名称：GetTitleStr
// 地址：0x16f3a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MenuPicInfo::GetTitleStr(QString) */

QString * MenuPicInfo::GetTitleStr(QString *param_1,undefined4 param_2,QString *param_3)

{
  int iVar1;

  iVar1 = ConfigWord::GetInstance();
  if ((*(char *)(iVar1 + 10) == '\x1b') && (iVar1 = QString::operator==(param_3,"eTCS"), iVar1 != 0)
     ) {
    QString::QString(param_1,"TCS");
  }
  else {
    *(undefined4 *)param_1 = *(undefined4 *)param_3;
    *(undefined4 **)param_3 = &QArrayData::shared_null;
  }
  return param_1;
}
