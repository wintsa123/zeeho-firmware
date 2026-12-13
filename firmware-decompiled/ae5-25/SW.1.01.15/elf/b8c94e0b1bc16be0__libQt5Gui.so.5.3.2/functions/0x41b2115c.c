// 功能：QTextInlineObject：设置 Ascent。
// 名称：setAscent
// 地址：0x41b2115c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextInlineObject::setAscent(float) */

void __thiscall QTextInlineObject::setAscent(QTextInlineObject *this,float param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_41b1dfc0(*(undefined4 *)(*(int *)(this + 4) + 0x5c),*(undefined4 *)this);
  uVar2 = VectorFloatToSignedFixed(param_1,0x20,6);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  return;
}
