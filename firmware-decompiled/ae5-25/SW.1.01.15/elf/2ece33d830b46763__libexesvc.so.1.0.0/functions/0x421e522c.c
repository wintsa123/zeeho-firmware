// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：stop
// 地址：0x421e522c
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* SvcControl::stop(bool) */

void __thiscall SvcControl::stop(SvcControl *this,bool param_1)

{
  int iVar1;

  iVar1 = QThread::isRunning();
  if (iVar1 == 0) {
    QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,(void **)0x0);
    return;
  }
  ExeSvcControl::stop(*(ExeSvcControl **)(this + 0xc));
  QThread::quit();
  if (param_1) {
    QThread::wait(*(ulong *)(this + 8));
    return;
  }
  return;
}
