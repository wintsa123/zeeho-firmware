// 功能：功能未能确认；函数体调用了 FUN_41988fc4、FUN_4198be68。
// 名称：activeScrollers
// 地址：0x41989e8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::activeScrollers() */

QScroller * __thiscall QScroller::activeScrollers(QScroller *this)

{
  undefined4 uVar1;

  uVar1 = FUN_41988fc4();
  FUN_4198be68(this,uVar1);
  return this;
}
