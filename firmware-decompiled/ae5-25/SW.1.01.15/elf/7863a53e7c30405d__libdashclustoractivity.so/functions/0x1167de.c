// 功能：QMap<QString,QSharedPointer<OperatorWidget>>::detach：共享时新建数据块并深拷贝整棵树，释放旧数据引用，重置最左节点缓存。
// 名称：detach
// 地址：0x1167de
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMap<QString, QSharedPointer<OperatorWidget> >::detach() */

void __thiscall
QMap<QString,QSharedPointer<OperatorWidget>>::detach
          (QMap<QString,QSharedPointer<OperatorWidget>> *this)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (**(uint **)this < 2) {
    return;
  }
  pQVar1 = (QMapData *)QMapDataBase::createData();
  if (*(QMapNode<QString,QSharedPointer<OperatorWidget>> **)(*(int *)this + 0xc) !=
      (QMapNode<QString,QSharedPointer<OperatorWidget>> *)0x0) {
    puVar2 = (uint *)QMapNode<QString,QSharedPointer<OperatorWidget>>::copy
                               (*(QMapNode<QString,QSharedPointer<OperatorWidget>> **)
                                 (*(int *)this + 0xc),pQVar1);
    uVar4 = *puVar2;
    *(uint **)(pQVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | (uint)(pQVar1 + 8);
  }
  iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar3 == 0) {
    QMapData<QString,QSharedPointer<OperatorWidget>>::destroy
              (*(QMapData<QString,QSharedPointer<OperatorWidget>> **)this);
  }
  *(QMapData **)this = pQVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
