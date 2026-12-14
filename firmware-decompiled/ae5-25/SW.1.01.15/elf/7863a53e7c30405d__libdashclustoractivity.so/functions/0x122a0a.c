// 功能：QMap<int,QString> 写时复制 detach：共享计数大于 1 时新建数据块并用 QMapNode<int,QString>::copy 深拷贝整棵树，旧数据引用归零时销毁，最后重算最左节点。
// 名称：detach
// 地址：0x122a0a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMap<int, QString>::detach() */

void __thiscall QMap<int,QString>::detach(QMap<int,QString> *this)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (**(uint **)this < 2) {
    return;
  }
  pQVar1 = (QMapData *)QMapDataBase::createData();
  if (*(QMapNode<int,QString> **)(*(int *)this + 0xc) != (QMapNode<int,QString> *)0x0) {
    puVar2 = (uint *)QMapNode<int,QString>::copy
                               (*(QMapNode<int,QString> **)(*(int *)this + 0xc),pQVar1);
    uVar4 = *puVar2;
    *(uint **)(pQVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | (uint)(pQVar1 + 8);
  }
  iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar3 == 0) {
    QMapData<int,QString>::destroy(*(QMapData<int,QString> **)this);
  }
  *(QMapData **)this = pQVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
