// 功能：实现 fromStringList：处理相关业务逻辑；调用 QJsonArray::fromStringList、QJsonArray、QJsonValue::QJsonValue、append、QJsonValue::~QJsonValue，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：fromStringList
// 地址：0x41590e56
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::fromStringList(QStringList const&) */

QJsonArray * __thiscall QJsonArray::fromStringList(QJsonArray *this,QStringList *param_1)

{
  QString *pQVar1;
  QJsonValue aQStack_28 [20];

  QJsonArray(this);
  for (pQVar1 = (QString *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 8) * 4);
      pQVar1 != (QString *)(*(int *)param_1 + 0x10 + *(int *)(*(int *)param_1 + 0xc) * 4);
      pQVar1 = pQVar1 + 4) {
    QJsonValue::QJsonValue(aQStack_28,pQVar1);
    append(this,aQStack_28);
    QJsonValue::~QJsonValue(aQStack_28);
  }
  return this;
}
