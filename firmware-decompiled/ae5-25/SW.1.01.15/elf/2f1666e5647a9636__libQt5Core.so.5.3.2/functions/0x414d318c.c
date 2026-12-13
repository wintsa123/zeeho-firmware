// 功能：通过过程链接表转发对 QStateMachinePrivate::registerRestorable 的调用。
// 名称：registerRestorable
// 地址：0x414d318c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QStateMachinePrivate::registerRestorable
          (QStateMachinePrivate *this,QAbstractState *param_1,QObject *param_2,QByteArray *param_3,
          QVariant *param_4)

{
  registerRestorable(this,param_1,param_2,param_3,param_4);
  return;
}
