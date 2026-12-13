// 功能：通过过程链接表转发对 QObjectPrivate::setThreadData_helper 的调用。
// 名称：setThreadData_helper
// 地址：0x414cb9bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QObjectPrivate::setThreadData_helper(QObjectPrivate *this,QThreadData *param_1,QThreadData *param_2)

{
  setThreadData_helper(this,param_1,param_2);
  return;
}
