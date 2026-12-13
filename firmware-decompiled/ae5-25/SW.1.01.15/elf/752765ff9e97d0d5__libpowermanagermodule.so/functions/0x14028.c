// 功能：通过过程链接表转发对 QState::addTransition 的调用。
// 名称：addTransition
// 地址：0x14028
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QState::addTransition(QObject *param_1,char *param_2,QAbstractState *param_3)

{
  addTransition(param_1,param_2,param_3);
  return;
}
