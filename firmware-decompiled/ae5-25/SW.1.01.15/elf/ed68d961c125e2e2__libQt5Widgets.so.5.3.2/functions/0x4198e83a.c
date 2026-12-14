// 功能：实现 eventTest：检查条件或比较数据并返回判断结果；调用 QMouseEventTransition::eventTest、QEventTransition::eventTest、FUN_4198eb2c、QAbstractTransitionPrivate::get、QAbstractTransitionPrivate::callEventTest，根据条件分支处理，读写参数对象字段，返回处理结果。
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
