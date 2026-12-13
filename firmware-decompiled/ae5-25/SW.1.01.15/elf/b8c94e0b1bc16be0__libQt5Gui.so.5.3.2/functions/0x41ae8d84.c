// 功能：构造 QInputMethodQueryEvent 对象。
// 名称：QInputMethodQueryEvent
// 地址：0x41ae8d84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethodQueryEvent::QInputMethodQueryEvent(QFlags<Qt::InputMethodQuery>) */

QInputMethodQueryEvent * __thiscall
QInputMethodQueryEvent::QInputMethodQueryEvent(QInputMethodQueryEvent *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = _FUN_41ae8da8;
  QEvent::QEvent((QEvent *)this,0xcf);
  iVar2 = *(int *)(iVar1 + 0x41ae8d98 + FUN_41ae8da8);
  *(undefined4 *)(this + 0xc) = param_2;
  *(int *)this = iVar2 + 8;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(iVar1 + 0x41aec19c);
  return this;
}
