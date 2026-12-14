// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qgetenv、FUN_4151b626、FUN_414d7bbc、FUN_41577594、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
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
