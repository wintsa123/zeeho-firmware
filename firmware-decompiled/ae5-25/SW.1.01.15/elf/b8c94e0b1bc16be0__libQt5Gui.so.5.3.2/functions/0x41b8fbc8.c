// 功能：构造 QPainterPathStroker 对象。
// 名称：QPainterPathStroker
// 地址：0x41b8fbc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPathStroker::QPainterPathStroker() */

QPainterPathStroker * __thiscall QPainterPathStroker::QPainterPathStroker(QPainterPathStroker *this)

{
  void *pvVar1;

  pvVar1 = operator_new(0x60);
  FUN_41b8fb88();
  *(void **)this = pvVar1;
  return this;
}
