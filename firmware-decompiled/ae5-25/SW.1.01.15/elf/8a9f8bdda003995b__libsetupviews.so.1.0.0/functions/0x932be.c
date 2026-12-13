// 功能：QMap：插入元素。
// 名称：insert
// 地址：0x932be
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QString>::insert(QString const&, QString const&) */

int __thiscall
QMap<QString,QString>::insert(QMap<QString,QString> *this,QString *param_1,QString *param_2)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  RefCount *pRVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  if (1 < **(uint **)this) {
    pQVar1 = (QMapData *)QMapDataBase::createData();
    if (*(QMapNode<QString,QString> **)(*(int *)this + 0xc) != (QMapNode<QString,QString> *)0x0) {
      puVar2 = (uint *)QMapNode<QString,QString>::copy
                                 (*(QMapNode<QString,QString> **)(*(int *)this + 0xc),pQVar1);
      uVar6 = *puVar2;
      *(uint **)(pQVar1 + 0xc) = puVar2;
      *puVar2 = uVar6 & 3 | (uint)(pQVar1 + 8);
    }
    iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
    if (iVar3 == 0) {
      QMapData<QString,QString>::destroy(*(QMapData<QString,QString> **)this);
    }
    *(QMapData **)this = pQVar1;
    QMapDataBase::recalcMostLeftNode();
  }
  iVar3 = 0;
  iVar4 = *(int *)(*(int *)this + 0xc);
  iVar8 = *(int *)this + 8;
  while (iVar7 = iVar4, iVar7 != 0) {
    iVar4 = operator<((QString *)(iVar7 + 0xc),param_1);
    if (iVar4 == 0) {
      iVar4 = *(int *)(iVar7 + 4);
      iVar3 = iVar7;
    }
    else {
      iVar4 = *(int *)(iVar7 + 8);
    }
    iVar8 = iVar7;
  }
  if ((iVar3 == 0) || (iVar4 = operator<(param_1,(QString *)(iVar3 + 0xc)), iVar4 != 0)) {
    iVar3 = QMapDataBase::createNode(*(int *)this,0x14,(QMapNodeBase *)0x4,SUB41(iVar8,0));
    pRVar5 = *(RefCount **)param_1;
    *(RefCount **)(iVar3 + 0xc) = pRVar5;
    QtPrivate::RefCount::ref(pRVar5);
    pRVar5 = *(RefCount **)param_2;
    *(RefCount **)(iVar3 + 0x10) = pRVar5;
    QtPrivate::RefCount::ref(pRVar5);
  }
  else {
    QString::operator=((QString *)(iVar3 + 0x10),param_2);
  }
  return iVar3;
}
