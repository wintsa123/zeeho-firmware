// 功能：实现 toVariant：处理相关业务逻辑；调用 QJsonValue::toVariant、QVariant::QVariant、toString、FUN_414d7bdc、QJsonArray::QJsonArray，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：toVariant
// 地址：0x415919b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::toVariant() const */

void QJsonValue::toVariant(void)

{
  QVariant *in_r0;
  double *in_r1;
  Data *pDVar1;
  double *local_1c;
  QString aQStack_18 [8];

  local_1c = in_r1;
  switch(*(undefined4 *)((int)in_r1 + 0xc)) {
  case 1:
    ::QVariant::QVariant(in_r0,*(bool *)in_r1);
    break;
  case 2:
    ::QVariant::QVariant(in_r0,*in_r1);
    break;
  case 3:
    local_1c = (double *)QArrayData::shared_null;
    toString(aQStack_18);
    ::QVariant::QVariant(in_r0,aQStack_18);
    FUN_414d7bdc(aQStack_18);
    FUN_414d7bdc((QList *)&local_1c);
    break;
  case 4:
    pDVar1 = *(Data **)(in_r1 + 1);
    if (pDVar1 == (Data *)0x0) {
      local_1c = (double *)QListData::shared_null;
    }
    else {
      QJsonArray::QJsonArray((QJsonArray *)aQStack_18,pDVar1,*(Array **)in_r1);
      QJsonArray::toVariantList();
    }
    ::QVariant::QVariant(in_r0,(QList *)&local_1c);
    FUN_4156f1da((QList *)&local_1c);
    if (pDVar1 != (Data *)0x0) {
      QJsonArray::~QJsonArray((QJsonArray *)aQStack_18);
    }
    break;
  case 5:
    pDVar1 = *(Data **)(in_r1 + 1);
    if (pDVar1 == (Data *)0x0) {
      local_1c = (double *)QMapDataBase::shared_null;
    }
    else {
      QJsonObject::QJsonObject((QJsonObject *)aQStack_18,pDVar1,*(Object **)in_r1);
      QJsonObject::toVariantMap();
    }
    ::QVariant::QVariant(in_r0,(QMap *)&local_1c);
    FUN_4156fcfc((QList *)&local_1c);
    if (pDVar1 != (Data *)0x0) {
      QJsonObject::~QJsonObject((QJsonObject *)aQStack_18);
    }
    break;
  default:
    *(undefined4 *)(in_r0 + 8) = 0x80000000;
    *(undefined4 *)in_r0 = 0;
  }
  return;
}
