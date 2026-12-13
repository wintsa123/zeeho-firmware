// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x3bc20
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QMapNode<QString, AdapterPressure>::destroySubTree() */

void __thiscall
QMapNode<QString,AdapterPressure>::destroySubTree(QMapNode<QString,AdapterPressure> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    if (*(QMapNode<QString,AdapterPressure> **)(this + 4) !=
        (QMapNode<QString,AdapterPressure> *)0x0) {
      destroySubTree(*(QMapNode<QString,AdapterPressure> **)(this + 4));
    }
    this = *(QMapNode<QString,AdapterPressure> **)(this + 8);
  } while (this != (QMapNode<QString,AdapterPressure> *)0x0);
  return;
}
