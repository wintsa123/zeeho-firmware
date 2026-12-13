// 功能：QMap：插入元素。
// 名称：insert
// 地址：0x421e5d20
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QSharedPointer<_DependModuleInfo> >::insert(QString const&,
   QSharedPointer<_DependModuleInfo> const&) */

int QMap<QString,QSharedPointer<_DependModuleInfo>>::insert
              (QString *param_1,QSharedPointer *param_2)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  RefCount *this;
  QSharedPointer *in_r2;
  undefined4 in_r3;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  QSharedPointer *local_28;
  undefined4 local_24;

  local_28 = in_r2;
  local_24 = in_r3;
  if (1 < **(uint **)param_1) {
    pQVar1 = (QMapData *)QMapDataBase::createData();
    if (*(QMapNode<QString,QSharedPointer<_DependModuleInfo>> **)(*(int *)param_1 + 0xc) !=
        (QMapNode<QString,QSharedPointer<_DependModuleInfo>> *)0x0) {
      puVar2 = (uint *)QMapNode<QString,QSharedPointer<_DependModuleInfo>>::copy
                                 (*(QMapNode<QString,QSharedPointer<_DependModuleInfo>> **)
                                   (*(int *)param_1 + 0xc),pQVar1);
      uVar5 = *puVar2;
      *(uint **)(pQVar1 + 0xc) = puVar2;
      *puVar2 = uVar5 & 3 | (uint)(pQVar1 + 8);
    }
    iVar3 = QtPrivate::RefCount::deref(*(RefCount **)param_1);
    if (iVar3 == 0) {
      QMapData<QString,QSharedPointer<_DependModuleInfo>>::destroy
                (*(QMapData<QString,QSharedPointer<_DependModuleInfo>> **)param_1);
    }
    *(QMapData **)param_1 = pQVar1;
    QMapDataBase::recalcMostLeftNode();
  }
  iVar3 = 0;
  iVar4 = *(int *)(*(int *)param_1 + 0xc);
  iVar9 = *(int *)param_1 + 8;
  while (iVar8 = iVar4, iVar8 != 0) {
    iVar4 = operator<((QString *)(iVar8 + 0xc),(QString *)param_2);
    if (iVar4 == 0) {
      iVar4 = *(int *)(iVar8 + 4);
      iVar3 = iVar8;
    }
    else {
      iVar4 = *(int *)(iVar8 + 8);
    }
    iVar9 = iVar8;
  }
  if ((iVar3 == 0) || (iVar4 = operator<((QString *)param_2,(QString *)(iVar3 + 0xc)), iVar4 != 0))
  {
    iVar3 = QMapDataBase::createNode(*(int *)param_1,0x18,(QMapNodeBase *)0x4,SUB41(iVar9,0));
    this = *(RefCount **)param_2;
    *(RefCount **)(iVar3 + 0xc) = this;
    QtPrivate::RefCount::ref(this);
    QSharedPointer<_DependModuleInfo>::QSharedPointer
              ((QSharedPointer<_DependModuleInfo> *)(iVar3 + 0x10),in_r2);
  }
  else {
    QSharedPointer<_DependModuleInfo>::QSharedPointer
              ((QSharedPointer<_DependModuleInfo> *)&local_28,in_r2);
    uVar6 = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)(iVar3 + 0x14) = local_24;
    uVar7 = *(undefined4 *)(iVar3 + 0x10);
    *(QSharedPointer **)(iVar3 + 0x10) = local_28;
    local_28 = (QSharedPointer *)uVar7;
    local_24 = uVar6;
    QSharedPointer<_DependModuleInfo>::~QSharedPointer
              ((QSharedPointer<_DependModuleInfo> *)&local_28);
  }
  return iVar3;
}
