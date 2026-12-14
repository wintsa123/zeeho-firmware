// 功能：QMapData<QString,QString>::destroy：若根节点非空先递归 destroySubTree 并 freeTree，再调用 QMapDataBase::freeData 释放 QMap 数据。
// 名称：destroy
// 地址：0x175b4c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMapData<QString, QString>::destroy() */

void __thiscall QMapData<QString,QString>::destroy(QMapData<QString,QString> *this)

{
  if (*(QMapNode<QString,QString> **)(this + 0xc) != (QMapNode<QString,QString> *)0x0) {
    QMapNode<QString,QString>::destroySubTree(*(QMapNode<QString,QString> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
