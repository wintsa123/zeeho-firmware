// 功能：通过过程链接表转发对 QStateMachinePrivate::addStatesToEnter 的调用。
// 名称：addStatesToEnter
// 地址：0x414cf3f8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QStateMachinePrivate::addStatesToEnter
          (QStateMachinePrivate *this,QAbstractState *param_1,QState *param_2,QSet *param_3,
          QSet *param_4)

{
  addStatesToEnter(this,param_1,param_2,param_3,param_4);
  return;
}
