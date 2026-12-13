// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x17392e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMapNode<QString, DataDefalut>::destroySubTree() */

void __thiscall QMapNode<QString,DataDefalut>::destroySubTree(QMapNode<QString,DataDefalut> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    QString::~QString((QString *)(this + 0x1c));
    QString::~QString((QString *)(this + 0x18));
    QString::~QString((QString *)(this + 0x14));
    QString::~QString((QString *)(this + 0x10));
    if (*(QMapNode<QString,DataDefalut> **)(this + 4) != (QMapNode<QString,DataDefalut> *)0x0) {
      destroySubTree(*(QMapNode<QString,DataDefalut> **)(this + 4));
    }
    this = *(QMapNode<QString,DataDefalut> **)(this + 8);
  } while (this != (QMapNode<QString,DataDefalut> *)0x0);
  return;
}
