// 功能：功能未能确认；可见对 QEventTransition::eventTest、QAbstractTransitionPrivate::get 的调用。
// 名称：eventTest
// 地址：0x4198e83a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMouseEventTransition::eventTest(QEvent*) */

void __thiscall QMouseEventTransition::eventTest(QMouseEventTransition *this,QEvent *param_1)

{
  int iVar1;
  QEvent *pQVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar1 = QEventTransition::eventTest((QEvent *)this);
  if (iVar1 == 0) {
    return;
  }
  FUN_4198eb2c(*(undefined4 *)(iVar3 + 0x54),*(undefined2 *)(*(int *)(param_1 + 0x10) + 8));
  pQVar2 = (QEvent *)QAbstractTransitionPrivate::get(*(QAbstractTransition **)(iVar3 + 0x54));
  QAbstractTransitionPrivate::callEventTest(pQVar2);
  return;
}
