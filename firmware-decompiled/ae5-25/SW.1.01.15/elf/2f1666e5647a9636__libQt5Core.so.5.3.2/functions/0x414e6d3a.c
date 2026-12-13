// 功能：QCommandLineParser：添加 VersionOption。
// 名称：addVersionOption
// 地址：0x414e6d3a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::addVersionOption() */

void QCommandLineParser::addVersionOption(void)

{
  QCommandLineOption *in_r0;
  QCommandLineParser *in_r1;
  undefined1 *local_40;
  undefined *local_3c;
  undefined *local_38;
  QString aQStack_34 [4];
  undefined1 *local_30;
  undefined1 *apuStack_2c [2];

  local_40 = QListData::shared_null;
  local_3c = &DAT_415e1000;
  FUN_414dc9cc((QStringList *)&local_40,&local_3c);
  local_38 = &DAT_415e1014;
  FUN_414dc9cc((QStringList *)&local_40,&local_38);
  FUN_414e779c(aQStack_34,"Displays version information.",0,0xffffffff);
  local_30 = QArrayData::shared_null;
  apuStack_2c[0] = QArrayData::shared_null;
  QCommandLineOption::QCommandLineOption
            (in_r0,(QStringList *)&local_40,aQStack_34,(QString *)&local_30,(QString *)apuStack_2c);
  FUN_414d7bdc((QString *)apuStack_2c);
  FUN_414d7bdc((QString *)&local_30);
  FUN_414d7bdc(aQStack_34);
  FUN_414d7bdc(&local_38);
  FUN_414d7bdc(&local_3c);
  FUN_414dac86((QStringList *)&local_40);
  addOption(in_r1,in_r0);
  *(undefined1 *)(*(int *)in_r1 + 0x28) = 1;
  return;
}
