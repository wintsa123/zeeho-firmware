// 功能：QMap：插入元素。
// 名称：insert
// 地址：0x1eb06
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QVariant>::insert(QString const&, QVariant const&) */

int __thiscall
QMap<QString,QVariant>::insert(QMap<QString,QVariant> *this,QString *param_1,QVariant *param_2)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  if (1 < **(uint **)this) {
    pQVar1 = (QMapData *)QMapDataBase::createData();
    if (*(QMapNode<QString,QVariant> **)(*(int *)this + 0xc) != (QMapNode<QString,QVariant> *)0x0) {
      puVar2 = (uint *)QMapNode<QString,QVariant>::copy
                                 (*(QMapNode<QString,QVariant> **)(*(int *)this + 0xc),pQVar1);
      uVar5 = *puVar2;
      *(uint **)(pQVar1 + 0xc) = puVar2;
      *puVar2 = uVar5 & 3 | (uint)(pQVar1 + 8);
    }
    iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
    if (iVar3 == 0) {
      QMapData<QString,QVariant>::destroy(*(QMapData<QString,QVariant> **)this);
    }
    *(QMapData **)this = pQVar1;
    QMapDataBase::recalcMostLeftNode();
  }
  iVar3 = 0;
  iVar4 = *(int *)(*(int *)this + 0xc);
  iVar7 = *(int *)this + 8;
  while (iVar6 = iVar4, iVar6 != 0) {
    iVar4 = operator<((QString *)(iVar6 + 0xc),param_1);
    if (iVar4 == 0) {
      iVar4 = *(int *)(iVar6 + 4);
      iVar3 = iVar6;
    }
    else {
      iVar4 = *(int *)(iVar6 + 8);
    }
    iVar7 = iVar6;
  }
  if ((iVar3 == 0) || (iVar4 = operator<(param_1,(QString *)(iVar3 + 0xc)), iVar4 != 0)) {
    iVar3 = QMapData<QString,QVariant>::createNode
                      (*(QString **)this,param_1,(QMapNode *)param_2,SUB41(iVar7,0));
  }
  else {
    QVariant::operator=((QVariant *)(iVar3 + 0x10),(QVariant *)param_2);
  }
  return iVar3;
}
