// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：runStage
// 地址：0x421e5010
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* SvcControl::runStage(SvcControl::ExeStage) */

void __thiscall SvcControl::runStage(SvcControl *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
