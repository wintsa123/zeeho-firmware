// 功能：功能未能确认；可见对 QScreen::handle 的调用。
// 名称：pos
// 地址：0x41ad7f5a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::pos(QScreen const*) */

QCursor * __thiscall QCursor::pos(QCursor *this,QScreen *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 != (QScreen *)0x0) {
    piVar1 = (int *)QScreen::handle(param_1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x48))();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))(this);
      return this;
    }
  }
  uVar2 = FUN_41ad8038((undefined4)QGuiApplicationPrivate::lastCursorPosition,0,0);
  uVar3 = FUN_41ad8038(QGuiApplicationPrivate::lastCursorPosition._4_4_);
  *(undefined4 *)this = uVar2;
  *(undefined4 *)(this + 4) = uVar3;
  return this;
}
