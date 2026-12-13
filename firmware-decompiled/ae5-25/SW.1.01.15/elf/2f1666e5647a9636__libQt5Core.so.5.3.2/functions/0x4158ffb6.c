// 功能：QJsonObject：比较两个值是否相等。
// 名称：operator==
// 地址：0x4158ffb6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::TEMPNAMEPLACEHOLDERVALUE(QJsonObject const&) const */

bool __thiscall QJsonObject::operator==(QJsonObject *this,QJsonObject *param_1)

{
  Value *pVVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  Base *pBVar5;
  undefined1 auStack_44 [4];
  QJsonValue aQStack_40 [16];
  QString aQStack_30 [16];

  iVar3 = *(int *)(this + 4);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar3 != iVar2) {
    if (iVar3 == 0) {
      if (*(uint *)(iVar2 + 4) >> 1 == 0) {
        return true;
      }
      return false;
    }
    uVar4 = *(uint *)(iVar3 + 4) >> 1;
    if (iVar2 == 0) {
      return uVar4 == 0;
    }
    if (uVar4 != *(uint *)(iVar2 + 4) >> 1) {
      return false;
    }
    for (uVar4 = 0; pBVar5 = *(Base **)(this + 4), uVar4 < *(uint *)(pBVar5 + 4) >> 1;
        uVar4 = uVar4 + 1) {
      pVVar1 = (Value *)FUN_4158f640(pBVar5,uVar4);
      QJsonValue::QJsonValue(aQStack_40,*(Data **)this,pBVar5,pVVar1);
      FUN_41590914(auStack_44,pVVar1);
      value(aQStack_30);
      iVar2 = QJsonValue::operator!=((QJsonValue *)aQStack_30,aQStack_40);
      QJsonValue::~QJsonValue((QJsonValue *)aQStack_30);
      FUN_414d7bdc(auStack_44);
      if (iVar2 != 0) {
        QJsonValue::~QJsonValue(aQStack_40);
        return false;
      }
      QJsonValue::~QJsonValue(aQStack_40);
    }
  }
  return true;
}
