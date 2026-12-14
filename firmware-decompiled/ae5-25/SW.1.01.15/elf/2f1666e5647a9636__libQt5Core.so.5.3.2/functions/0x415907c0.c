// 功能：实现 toVariantMap：处理相关业务逻辑；调用 QJsonObject::toVariantMap、FUN_4158f640、FUN_41590914、QJsonValue::QJsonValue、QJsonValue::toVariant，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：toVariantMap
// 地址：0x415907c0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::toVariantMap() const */

void QJsonObject::toVariantMap(void)

{
  bool bVar1;
  int *in_r0;
  Value *pVVar2;
  int iVar3;
  QMapDataBase *this;
  uint *puVar4;
  undefined4 *in_r1;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_54;
  QString aQStack_4c [4];
  QJsonValue aQStack_48 [16];
  QVariant aQStack_38 [20];

  *in_r0 = (int)QMapDataBase::shared_null;
  if (in_r1[1] != 0) {
    uVar8 = 0;
    while( true ) {
      if (*(uint *)(in_r1[1] + 4) >> 1 <= uVar8) break;
      pVVar2 = (Value *)FUN_4158f640(in_r1[1],uVar8);
      FUN_41590914(aQStack_4c,pVVar2);
      QJsonValue::QJsonValue(aQStack_48,(Data *)*in_r1,(Base *)in_r1[1],pVVar2);
      QJsonValue::toVariant();
      if (1 < *(uint *)*in_r0) {
        this = (QMapDataBase *)QMapDataBase::createData();
        if (*(int *)(*in_r0 + 0xc) != 0) {
          puVar4 = (uint *)FUN_41570650(*(int *)(*in_r0 + 0xc),this);
          uVar5 = *puVar4;
          *(uint **)(this + 0xc) = puVar4;
          *puVar4 = uVar5 & 3 | (uint)(this + 8);
        }
        iVar6 = FUN_414d5546(*in_r0);
        if (iVar6 == 0) {
          FUN_4156fcdc(*in_r0);
        }
        *in_r0 = (int)this;
        QMapDataBase::recalcMostLeftNode(this);
      }
      iVar9 = 0;
      bVar1 = true;
      iVar6 = *(int *)(*in_r0 + 0xc);
      local_54 = *in_r0 + 8;
      while (iVar7 = iVar6, iVar7 != 0) {
        iVar3 = operator<((QString *)(iVar7 + 0xc),aQStack_4c);
        if (iVar3 != 0) {
          iVar6 = *(int *)(iVar7 + 8);
        }
        else {
          iVar6 = *(int *)(iVar7 + 4);
          iVar9 = iVar7;
        }
        bVar1 = iVar3 == 0;
        local_54 = iVar7;
      }
      if ((iVar9 == 0) || (iVar6 = operator<(aQStack_4c,(QString *)(iVar9 + 0xc)), iVar6 != 0)) {
        FUN_4156f206(*in_r0,aQStack_4c,aQStack_38,local_54,bVar1);
      }
      else {
        ::QVariant::operator=((QVariant *)(iVar9 + 0x10),aQStack_38);
      }
      uVar8 = uVar8 + 1;
      ::QVariant::~QVariant(aQStack_38);
      QJsonValue::~QJsonValue(aQStack_48);
      FUN_414d7bdc(aQStack_4c);
    }
  }
  return;
}
