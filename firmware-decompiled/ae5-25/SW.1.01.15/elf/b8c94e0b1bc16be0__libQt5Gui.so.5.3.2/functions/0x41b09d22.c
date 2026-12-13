// 功能：构造 QFontPrivate 对象。
// 名称：QFontPrivate
// 地址：0x41b09d22
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontPrivate::QFontPrivate(QFontPrivate const&) */

QFontPrivate * __thiscall QFontPrivate::QFontPrivate(QFontPrivate *this,QFontPrivate *param_1)

{
  ushort uVar1;
  QFontPrivate *pQVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  *(undefined4 *)this = 0;
  FUN_41b0bd28(this + 4,param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  pQVar2 = *(QFontPrivate **)(param_1 + 0x44);
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = uVar3;
  *(undefined4 *)(this + 0x34) = uVar4;
  uVar1 = *(ushort *)(param_1 + 0x38);
  *(QFontPrivate **)(this + 0x44) = pQVar2;
  *(ushort *)(this + 0x38) = *(ushort *)(this + 0x38) & 0xfe00 | uVar1 & 0x1ff;
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  if ((pQVar2 != (QFontPrivate *)0x0) && (pQVar2 != this)) {
    FUN_41aefe48();
  }
  return this;
}
