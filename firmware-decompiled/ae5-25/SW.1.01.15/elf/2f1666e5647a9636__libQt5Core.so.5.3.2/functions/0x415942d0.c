// 功能：实现 keyMap：处理相关业务逻辑；调用 QFactoryLoader::keyMap、metaData、QJsonObject::value、QJsonValue::toObject、QJsonValue::~QJsonValue，操作全局量 DAT_41688080、DAT_416880a4，根据条件分支处理，包含循环遍历。
// 名称：keyMap
// 地址：0x415942d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFactoryLoader::keyMap() const */

QFactoryLoader * __thiscall QFactoryLoader::keyMap(QFactoryLoader *this)

{
  int iVar1;
  QMapDataBase *this_00;
  QMapDataBase *pQVar2;
  uint *puVar3;
  int iVar4;
  bool bVar5;
  QMapNodeBase *pQVar6;
  uint uVar7;
  QMapNodeBase *pQVar8;
  int iVar9;
  int local_70;
  undefined *local_5c;
  undefined *local_58;
  int local_54;
  undefined1 *local_50;
  undefined4 local_4c;
  QJsonObject aQStack_48 [8];
  QJsonArray aQStack_40 [8];
  QString aQStack_38 [20];

  *(undefined1 **)this = QMapDataBase::shared_null;
  local_5c = &DAT_41688080;
  local_58 = &DAT_416880a4;
  metaData();
  for (iVar9 = 0; iVar9 < *(int *)(local_54 + 0xc) - *(int *)(local_54 + 8); iVar9 = iVar9 + 1) {
    QJsonObject::value(aQStack_38);
    QJsonValue::toObject();
    QJsonValue::~QJsonValue((QJsonValue *)aQStack_38);
    QJsonObject::value(aQStack_38);
    QJsonValue::toArray();
    QJsonValue::~QJsonValue((QJsonValue *)aQStack_38);
    iVar1 = QJsonArray::size(aQStack_40);
    for (local_70 = 0; local_70 < iVar1; local_70 = local_70 + 1) {
      QJsonArray::at((int)aQStack_38);
      local_50 = QArrayData::shared_null;
      QJsonValue::toString((QString *)&local_4c);
      if (1 < **(uint **)this) {
        pQVar2 = (QMapDataBase *)QMapDataBase::createData();
        if (*(int *)(*(int *)this + 0xc) != 0) {
          puVar3 = (uint *)FUN_4159538c(*(int *)(*(int *)this + 0xc),pQVar2);
          uVar7 = *puVar3;
          *(uint **)(pQVar2 + 0xc) = puVar3;
          *puVar3 = uVar7 & 3 | (uint)(pQVar2 + 8);
        }
        iVar4 = FUN_414d5546(*(undefined4 *)this);
        if (iVar4 == 0) {
          FUN_415952b2(*(undefined4 *)this);
        }
        *(QMapDataBase **)this = pQVar2;
        QMapDataBase::recalcMostLeftNode(pQVar2);
      }
      this_00 = *(QMapDataBase **)this;
      bVar5 = true;
      pQVar8 = *(QMapNodeBase **)(this_00 + 0xc);
      pQVar2 = this_00 + 8;
      while (pQVar6 = pQVar8, pQVar6 != (QMapNodeBase *)0x0) {
        bVar5 = iVar9 <= *(int *)(pQVar6 + 0xc);
        if (bVar5) {
          pQVar8 = *(QMapNodeBase **)(pQVar6 + 4);
        }
        else {
          pQVar8 = *(QMapNodeBase **)(pQVar6 + 8);
        }
        pQVar2 = (QMapDataBase *)pQVar6;
      }
      iVar4 = QMapDataBase::createNode(this_00,0x14,4,(QMapNodeBase *)pQVar2,bVar5);
      *(int *)(iVar4 + 0xc) = iVar9;
      *(undefined4 *)(iVar4 + 0x10) = local_4c;
      FUN_414d5462();
      FUN_414d7bdc(&local_4c);
      FUN_414d7bdc(&local_50);
      QJsonValue::~QJsonValue((QJsonValue *)aQStack_38);
    }
    QJsonArray::~QJsonArray(aQStack_40);
    QJsonObject::~QJsonObject(aQStack_48);
  }
  FUN_41594eb4(&local_54);
  FUN_414d7bdc(&local_58);
  FUN_414d7bdc(&local_5c);
  return this;
}
