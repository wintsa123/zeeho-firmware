// 功能：QCommandLineParser：判断是否为 Set。
// 名称：isSet
// 地址：0x414e62b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::isSet(QCommandLineOption const&) const */

undefined4 QCommandLineParser::isSet(QCommandLineOption *param_1)

{
  undefined4 uVar1;
  int local_24;
  undefined1 auStack_20 [4];
  QString *local_1c [2];

  QCommandLineOption::names();
  if (*(int *)(local_24 + 0xc) == *(int *)(local_24 + 8)) {
    uVar1 = 0;
  }
  else {
    QCommandLineOption::names();
    FUN_414e7c44(local_1c,auStack_20);
    uVar1 = isSet((QCommandLineParser *)param_1,local_1c[0]);
    FUN_414dac86(auStack_20);
  }
  FUN_414dac86(&local_24);
  return uVar1;
}
