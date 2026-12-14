// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414e76c0、QString::number、QString::append、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4156f168
// 地址：0x4156f168
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_4156f168(QString *param_1,QString *param_2)

{
  QString *pQStack_14;

  *(undefined1 **)param_1 = QArrayData::shared_null;
  pQStack_14 = param_2;
  QString::operator=(param_1,param_2);
  if (0 < *(int *)(param_2 + 4)) {
    FUN_414e76c0(param_1,0x2f);
    QString::number((int)&pQStack_14,*(int *)(param_2 + 4));
    QString::append(param_1,(QString *)&pQStack_14);
    FUN_414d7bdc((QString *)&pQStack_14);
  }
  return param_1;
}
