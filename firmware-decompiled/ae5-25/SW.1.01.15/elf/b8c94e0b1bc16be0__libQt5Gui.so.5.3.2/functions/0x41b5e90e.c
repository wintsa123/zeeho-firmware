// 功能：构造 QBrush 对象。
// 名称：QBrush
// 地址：0x41b5e90e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::QBrush(QBrush const&) */

QBrush * __thiscall QBrush::QBrush(QBrush *this,QBrush *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_41aefe48();
  return this;
}
