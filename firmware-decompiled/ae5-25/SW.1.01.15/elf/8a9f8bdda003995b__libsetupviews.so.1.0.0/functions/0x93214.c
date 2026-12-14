// 功能：QMapData<QString,QString>::destroy：若根节点存在则递归销毁子树并释放树节点，最后释放 QMap 数据块。
// 名称：destroy
// 地址：0x93214
// 组件：libsetupviews.so.1.0.0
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
