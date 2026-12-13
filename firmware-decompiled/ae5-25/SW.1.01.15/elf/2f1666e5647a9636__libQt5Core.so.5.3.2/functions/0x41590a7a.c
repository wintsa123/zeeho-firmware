// 功能：QJsonArray：比较两个值是否相等。
// 名称：operator==
// 地址：0x41590a7a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::TEMPNAMEPLACEHOLDERVALUE(QJsonArray const&) const */

bool __thiscall QJsonArray::operator==(QJsonArray *this,QJsonArray *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  Base *pBVar4;
  Data *pDVar5;
  undefined4 local_50;
  undefined4 local_4c;
  QJsonValue aQStack_48 [16];
  QJsonValue aQStack_38 [20];

  iVar2 = *(int *)(this + 4);
  iVar1 = *(int *)(param_1 + 4);
  if (iVar2 != iVar1) {
    if (iVar2 == 0) {
      if (*(uint *)(iVar1 + 4) >> 1 == 0) {
        return true;
      }
      return false;
    }
    uVar3 = *(uint *)(iVar2 + 4) >> 1;
    if (iVar1 == 0) {
      return uVar3 == 0;
    }
    if (uVar3 != *(uint *)(iVar1 + 4) >> 1) {
      return false;
    }
    for (iVar1 = 0; pBVar4 = *(Base **)(this + 4), iVar1 < (int)(*(uint *)(pBVar4 + 4) >> 1);
        iVar1 = iVar1 + 1) {
      local_50 = FUN_4159117c(pBVar4,iVar1);
      QJsonValue::QJsonValue(aQStack_48,*(Data **)this,pBVar4,(Value *)&local_50);
      pDVar5 = *(Data **)param_1;
      pBVar4 = *(Base **)(param_1 + 4);
      local_4c = FUN_4159117c(pBVar4,iVar1);
      QJsonValue::QJsonValue(aQStack_38,pDVar5,pBVar4,(Value *)&local_4c);
      iVar2 = QJsonValue::operator!=(aQStack_48,aQStack_38);
      QJsonValue::~QJsonValue(aQStack_38);
      QJsonValue::~QJsonValue(aQStack_48);
      if (iVar2 != 0) {
        return false;
      }
    }
  }
  return true;
}
