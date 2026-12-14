// 功能：对 QMap<QString,QStringList> 做写时复制分离，重建节点树并释放旧数据。
// 名称：detach
// 地址：0x42098cc2
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* QMap<QString, QStringList>::detach() */

void __thiscall QMap<QString,QStringList>::detach(QMap<QString,QStringList> *this)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (**(uint **)this < 2) {
    return;
  }
  pQVar1 = (QMapData *)QMapDataBase::createData();
  if (*(QMapNode<QString,QStringList> **)(*(int *)this + 0xc) !=
      (QMapNode<QString,QStringList> *)0x0) {
    puVar2 = (uint *)QMapNode<QString,QStringList>::copy
                               (*(QMapNode<QString,QStringList> **)(*(int *)this + 0xc),pQVar1);
    uVar4 = *puVar2;
    *(uint **)(pQVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | (uint)(pQVar1 + 8);
  }
  iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar3 == 0) {
    QMapData<QString,QStringList>::destroy(*(QMapData<QString,QStringList> **)this);
  }
  *(QMapData **)this = pQVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
