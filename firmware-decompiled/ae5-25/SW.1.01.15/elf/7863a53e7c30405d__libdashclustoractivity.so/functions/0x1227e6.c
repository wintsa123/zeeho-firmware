// 功能：功能未能确认；可见对 destroySubTree、QMapDataBase::freeTree 的调用。
// 名称：destroy
// 地址：0x1227e6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMapData<int, QString>::destroy() */

void __thiscall QMapData<int,QString>::destroy(QMapData<int,QString> *this)

{
  if (*(QMapNode<int,QString> **)(this + 0xc) != (QMapNode<int,QString> *)0x0) {
    QMapNode<int,QString>::destroySubTree(*(QMapNode<int,QString> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
