// 功能：构造 QMouseEventTransition 对象。
// 名称：QMouseEventTransition
// 地址：0x4198e75c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMouseEventTransition::QMouseEventTransition(QObject*, QEvent::Type, Qt::MouseButton, QState*) */

QMouseEventTransition * __thiscall
QMouseEventTransition::QMouseEventTransition
          (QMouseEventTransition *this,undefined4 param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = param_1;
  uVar4 = param_3;
  pvVar1 = operator_new(0x58);
  FUN_4198e6f4();
  QEventTransition::QEventTransition
            ((QEventTransition *)this,pvVar1,param_1,param_3,param_5,uVar3,uVar4);
  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a33c98;
  pvVar1 = operator_new(8);
  FUN_4198eaac(pvVar1,param_3,param_4,0);
  *(void **)(iVar2 + 0x54) = pvVar1;
  return this;
}
