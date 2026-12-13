// 功能：构造 QCursor 对象。
// 名称：QCursor
// 地址：0x41ae6ecc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCursor::QCursor(Qt::CursorShape) */

QCursor * __thiscall
QCursor::QCursor(QCursor *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  uint uVar1;
  uint extraout_r3;

  *(undefined4 *)this = 0;
  uVar1 = (uint)DAT_41bfa920;
  if (uVar1 == 0) {
    FUN_41ae6cea();
    uVar1 = extraout_r3;
    param_3 = extraout_r2;
  }
  setShape(this,param_2,param_3,uVar1,param_4);
  return this;
}
