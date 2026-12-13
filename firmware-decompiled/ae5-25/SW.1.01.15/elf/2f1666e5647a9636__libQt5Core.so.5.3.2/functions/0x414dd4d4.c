// 功能：QFutureInterfaceBase：设置 Runnable。
// 名称：setRunnable
// 地址：0x414dd4d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::setRunnable(QRunnable*) */

void __thiscall QFutureInterfaceBase::setRunnable(QFutureInterfaceBase *this,QRunnable *param_1)

{
  *(QRunnable **)(*(int *)(this + 4) + 0x68) = param_1;
  return;
}
