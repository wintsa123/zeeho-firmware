// 功能：实现 toArray：处理相关业务逻辑；调用 QJsonValue::toArray、QJsonArray::QJsonArray，根据条件分支处理，返回处理结果。
// 名称：toArray
// 地址：0x4159122e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::toArray(QJsonArray const&) const */

QJsonArray * QJsonValue::toArray(QJsonArray *param_1)

{
  undefined4 *in_r1;
  QJsonArray *in_r2;

  if (((Data *)in_r1[2] == (Data *)0x0) || (in_r1[3] != 4)) {
    QJsonArray::QJsonArray(param_1,in_r2);
  }
  else {
    QJsonArray::QJsonArray(param_1,(Data *)in_r1[2],(Array *)*in_r1);
  }
  return param_1;
}
