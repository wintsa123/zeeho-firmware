// 功能：QStyleHints：启动 DragDistance。
// 名称：startDragDistance
// 地址：0x41aeebd0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::startDragDistance() const */

int __thiscall QStyleHints::startDragDistance(QStyleHints *this)

{
  int iVar1;
  QVariant aQStack_20 [20];

  iVar1 = *(int *)(*(int *)(this + 4) + 0x44);
  if (iVar1 < 0) {
    FUN_41aeeab4(aQStack_20,3);
    iVar1 = ::QVariant::toInt((bool *)aQStack_20);
    ::QVariant::~QVariant(aQStack_20);
  }
  return iVar1;
}
