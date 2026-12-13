// 功能：QTextLine：设置 位置。
// 名称：setPosition
// 地址：0x41b1f1ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLine::setPosition(QPointF const&) */

void __thiscall QTextLine::setPosition(QTextLine *this,QPointF *param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)param_1;
  iVar1 = FUN_41b22946(*(undefined4 *)(this + 4),*(undefined4 *)this);
  uVar2 = VectorFloatToSignedFixed(uVar2,0x20,6);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_41b22946(*(undefined4 *)(this + 4),*(undefined4 *)this);
  uVar2 = VectorFloatToSignedFixed(uVar2,0x20,6);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  return;
}
