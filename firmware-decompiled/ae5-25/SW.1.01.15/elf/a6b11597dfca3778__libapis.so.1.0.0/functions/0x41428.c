// 功能：QHash<QString,QStringList>::value(QString const&) const：哈希为空或未找到键时返回空 QStringList（shared_null），找到时返回对应 QStringList 的副本。
// 名称：value
// 地址：0x41428
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QStringList>::value(QString const&) const */

QString * QHash<QString,QStringList>::value(QString *param_1)

{
  int *piVar1;
  QHash<QString,QStringList> *in_r1;
  QString *in_r2;

  if ((*(int *)(*(int *)in_r1 + 0xc) == 0) ||
     (piVar1 = (int *)findNode(in_r1,in_r2,(uint *)0x0), *(int *)in_r1 == *piVar1)) {
    *(undefined4 **)param_1 = &QListData::shared_null;
  }
  else {
    QList<QString>::QList((QList *)param_1);
  }
  return param_1;
}
