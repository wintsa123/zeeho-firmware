// 功能：QMap<string,QList<WifiStaInfo>> 写时复制分离：新建 QMapData，深拷贝根节点并更新父指针，扣减旧引用计数并在归零时内联销毁旧子树与数据，最后更新 mostLeftNode。
// 名称：detach_helper
// 地址：0x56f4c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<std::__cxx11::string, QList<WifiControl::WifiStaInfo> >::detach_helper() */

void __thiscall
QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::detach_helper
          (QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *this)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  QMapNodeBase *pQVar5;

  pQVar1 = (QMapData *)QMapDataBase::createData();
  if (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)(*(int *)this + 0xc) !=
      (QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)0x0) {
    puVar2 = (uint *)QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::copy
                               (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)
                                 (*(int *)this + 0xc),pQVar1);
    uVar4 = *puVar2;
    *(uint **)(pQVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | (uint)(pQVar1 + 8);
  }
  iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar3 == 0) {
    pQVar5 = *(QMapNodeBase **)this;
    if (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)(pQVar5 + 0xc) !=
        (QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)0x0) {
      QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::destroySubTree
                (*(QMapNode<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> **)(pQVar5 + 0xc))
      ;
      QMapDataBase::freeTree(pQVar5,*(int *)(pQVar5 + 0xc));
    }
    QMapDataBase::freeData((QMapDataBase *)pQVar5);
  }
  *(QMapData **)this = pQVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
