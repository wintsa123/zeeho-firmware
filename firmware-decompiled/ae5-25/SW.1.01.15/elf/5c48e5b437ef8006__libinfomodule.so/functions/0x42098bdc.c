// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x42098bdc
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QStringList>::destroySubTree() */

void __thiscall QMapNode<QString,QStringList>::destroySubTree(QMapNode<QString,QStringList> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    QList<QString>::~QList((QList<QString> *)(this + 0x10));
    if (*(QMapNode<QString,QStringList> **)(this + 4) != (QMapNode<QString,QStringList> *)0x0) {
      destroySubTree(*(QMapNode<QString,QStringList> **)(this + 4));
    }
    this = *(QMapNode<QString,QStringList> **)(this + 8);
  } while (this != (QMapNode<QString,QStringList> *)0x0);
  return;
}
