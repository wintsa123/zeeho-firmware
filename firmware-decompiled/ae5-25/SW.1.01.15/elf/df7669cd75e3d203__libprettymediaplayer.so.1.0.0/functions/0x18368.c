// 功能：构造 QMap 对象。
// 名称：QMap
// 地址：0x18368
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QVariant>::QMap(QMap<QString, QVariant> const&) */

QMap<QString,QVariant> * __thiscall
QMap<QString,QVariant>::QMap(QMap<QString,QVariant> *this,QMap *param_1)

{
  int iVar1;
  QMapData *pQVar2;
  undefined4 uVar3;
  uint *puVar4;

  iVar1 = QtPrivate::RefCount::ref(*(RefCount **)param_1);
  if (iVar1 == 0) {
    pQVar2 = (QMapData *)QMapDataBase::createData();
    iVar1 = *(int *)param_1;
    *(QMapData **)this = pQVar2;
    if (*(QMapNode<QString,QVariant> **)(iVar1 + 0xc) != (QMapNode<QString,QVariant> *)0x0) {
      uVar3 = QMapNode<QString,QVariant>::copy(*(QMapNode<QString,QVariant> **)(iVar1 + 0xc),pQVar2)
      ;
      *(undefined4 *)(pQVar2 + 0xc) = uVar3;
      puVar4 = *(uint **)(*(int *)this + 0xc);
      *puVar4 = *puVar4 & 3 | *(int *)this + 8U;
      QMapDataBase::recalcMostLeftNode();
    }
  }
  else {
    *(undefined4 *)this = *(undefined4 *)param_1;
  }
  return this;
}
