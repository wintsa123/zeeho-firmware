// 功能：构造 QPainter 对象。
// 名称：QPainter
// 地址：0x41b86510
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::QPainter() */

QPainter * __thiscall QPainter::QPainter(QPainter *this)

{
  void *pvVar1;

  pvVar1 = operator_new(0x68);
  FUN_41b8ed9c(pvVar1,this);
  *(void **)this = pvVar1;
  return this;
}
