// 功能：实现 mouseDoubleClickInterval：处理相关业务逻辑；调用 QStyleHints::mouseDoubleClickInterval、FUN_41aeeab4、QVariant::toInt、QVariant::~QVariant，根据条件分支处理，返回处理结果。
// 名称：mouseDoubleClickInterval
// 地址：0x41aeeb76
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleHints::mouseDoubleClickInterval() const */

int __thiscall QStyleHints::mouseDoubleClickInterval(QStyleHints *this)

{
  int iVar1;
  QVariant aQStack_20 [20];

  iVar1 = *(int *)(*(int *)(this + 4) + 0x40);
  if (iVar1 < 0) {
    FUN_41aeeab4(aQStack_20,2);
    iVar1 = ::QVariant::toInt((bool *)aQStack_20);
    ::QVariant::~QVariant(aQStack_20);
  }
  return iVar1;
}
