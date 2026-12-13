// 功能：功能未能确认；函数体调用了 FUN_41ad8038。
// 名称：pos
// 地址：0x41add2c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformCursor::pos() const */

QPlatformCursor * __thiscall QPlatformCursor::pos(QPlatformCursor *this)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_41ad8038((undefined4)QGuiApplicationPrivate::lastCursorPosition);
  uVar2 = FUN_41ad8038(QGuiApplicationPrivate::lastCursorPosition._4_4_);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)(this + 4) = uVar2;
  return this;
}
