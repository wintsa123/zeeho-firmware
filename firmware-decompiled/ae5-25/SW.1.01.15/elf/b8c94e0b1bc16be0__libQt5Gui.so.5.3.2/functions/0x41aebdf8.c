// 功能：构造 QPalette 对象。
// 名称：QPalette
// 地址：0x41aebdf8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::QPalette(QColor const&) */

QPalette * __thiscall QPalette::QPalette(QPalette *this,QColor *param_1)

{
  init(this);
  FUN_41aebb9c(this,param_1);
  return this;
}
