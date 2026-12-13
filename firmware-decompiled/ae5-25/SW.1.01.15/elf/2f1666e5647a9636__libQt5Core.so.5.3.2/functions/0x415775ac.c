// 功能：功能未能确认；可见对 qgetenv、QDir::cleanPath 的调用。
// 名称：FUN_415775ac
// 地址：0x415775ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_415775ac(QString *param_1,QString *param_2)

{
  QString *pQVar1;
  QString *local_18;
  QString *pQStack_14;

  local_18 = param_1;
  pQStack_14 = param_2;
  qgetenv((char *)&pQStack_14);
  FUN_4151b626(&local_18,&pQStack_14);
  FUN_414d7bbc(&pQStack_14);
  if (*(int *)(local_18 + 4) == 0) {
    FUN_41577594(&pQStack_14);
    pQVar1 = local_18;
    local_18 = pQStack_14;
    pQStack_14 = pQVar1;
    FUN_414d7bdc(&pQStack_14);
  }
  QDir::cleanPath(param_1);
  FUN_414d7bdc(&local_18);
  return param_1;
}
