// 功能：构造 QBrush 对象。
// 名称：QBrush
// 地址：0x41b5e8fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::QBrush() */

QBrush * __thiscall QBrush::QBrush(QBrush *this)

{
  undefined4 uVar1;

  uVar1 = FUN_41b5e408();
  *(undefined4 *)this = uVar1;
  FUN_41aefe48();
  return this;
}
