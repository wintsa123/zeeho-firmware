// 功能：QJsonValue：比较两个值是否相等。
// 名称：operator==
// 地址：0x415913fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::TEMPNAMEPLACEHOLDERVALUE(QJsonValue const&) const */

uint __thiscall QJsonValue::operator==(QJsonValue *this,QJsonValue *param_1)

{
  uint uVar1;
  Array *pAVar2;
  Object *pOVar3;
  undefined1 *local_38;
  QString aQStack_34 [4];
  undefined1 *local_30 [2];
  QString aQStack_28 [12];

  if (*(int *)(this + 0xc) != *(int *)(param_1 + 0xc)) {
    return 0;
  }
  switch(*(int *)(this + 0xc)) {
  case 1:
    return (uint)(*this == *param_1);
  case 2:
    return (uint)(*(double *)this == *(double *)param_1);
  case 3:
    local_38 = QArrayData::shared_null;
    toString(aQStack_34);
    local_30[0] = QArrayData::shared_null;
    toString(aQStack_28);
    uVar1 = ::operator==(aQStack_34,aQStack_28);
    FUN_414d7bdc(aQStack_28);
    FUN_414d7bdc(local_30);
    FUN_414d7bdc(aQStack_34);
    FUN_414d7bdc(&local_38);
    return uVar1;
  case 4:
    pAVar2 = *(Array **)this;
    if (pAVar2 != *(Array **)param_1) {
      if (pAVar2 == (Array *)0x0) {
        return 0;
      }
      if (*(Array **)param_1 == (Array *)0x0) {
        return 0;
      }
      QJsonArray::QJsonArray((QJsonArray *)local_30,*(Data **)(this + 8),pAVar2);
      QJsonArray::QJsonArray((QJsonArray *)aQStack_28,*(Data **)(param_1 + 8),*(Array **)param_1);
      uVar1 = QJsonArray::operator==((QJsonArray *)local_30,(QJsonArray *)aQStack_28);
      QJsonArray::~QJsonArray((QJsonArray *)aQStack_28);
      QJsonArray::~QJsonArray((QJsonArray *)local_30);
      return uVar1;
    }
    break;
  case 5:
    pOVar3 = *(Object **)this;
    if (pOVar3 != *(Object **)param_1) {
      if (pOVar3 == (Object *)0x0) {
        return 0;
      }
      if (*(Object **)param_1 == (Object *)0x0) {
        return 0;
      }
      QJsonObject::QJsonObject((QJsonObject *)local_30,*(Data **)(this + 8),pOVar3);
      QJsonObject::QJsonObject
                ((QJsonObject *)aQStack_28,*(Data **)(param_1 + 8),*(Object **)param_1);
      uVar1 = QJsonObject::operator==((QJsonObject *)local_30,(QJsonObject *)aQStack_28);
      QJsonObject::~QJsonObject((QJsonObject *)aQStack_28);
      QJsonObject::~QJsonObject((QJsonObject *)local_30);
      return uVar1;
    }
  }
  return 1;
}
