// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x1227ca
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMapNode<int, QString>::destroySubTree() */

void __thiscall QMapNode<int,QString>::destroySubTree(QMapNode<int,QString> *this)

{
  do {
    QString::~QString((QString *)(this + 0x10));
    if (*(QMapNode<int,QString> **)(this + 4) != (QMapNode<int,QString> *)0x0) {
      destroySubTree(*(QMapNode<int,QString> **)(this + 4));
    }
    this = *(QMapNode<int,QString> **)(this + 8);
  } while (this != (QMapNode<int,QString> *)0x0);
  return;
}
