// 功能：QProcess：设置 ProcessState。
// 名称：setProcessState
// 地址：0x4155ac1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::setProcessState(QProcess::ProcessState) */

void __thiscall QProcess::setProcessState(QProcess *this,int param_2)

{
  int iStack_14;
  void *pvStack_10;
  int *piStack_c;

  if (*(int *)(*(int *)(this + 4) + 0x90) == param_2) {
    return;
  }
  *(int *)(*(int *)(this + 4) + 0x90) = param_2;
  piStack_c = &iStack_14;
  pvStack_10 = (void *)0x0;
  iStack_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&pvStack_10);
  return;
}
