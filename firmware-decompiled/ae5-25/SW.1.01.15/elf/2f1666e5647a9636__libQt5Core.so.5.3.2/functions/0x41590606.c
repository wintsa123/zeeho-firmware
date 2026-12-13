// 功能：QJsonObject：按下标访问元素。
// 名称：operator[]
// 地址：0x41590606
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::operator[](QString const&) */

QString * QJsonObject::operator[](QString *param_1)

{
  QJsonValue *in_r1;
  QString aQStack_30 [4];
  int local_2c;
  QJsonValue aQStack_28 [20];

  if (*(int *)(in_r1 + 4) != 0) {
    FUN_4158ef62();
  }
  QJsonValue::QJsonValue(aQStack_28,0);
  insert(aQStack_30,in_r1);
  QJsonValue::~QJsonValue(aQStack_28);
  *(QJsonValue **)param_1 = in_r1;
  *(uint *)(param_1 + 4) = local_2c << 1 | 1;
  return param_1;
}
