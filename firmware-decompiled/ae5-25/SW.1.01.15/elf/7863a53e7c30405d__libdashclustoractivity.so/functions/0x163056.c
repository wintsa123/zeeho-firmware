// 功能：构造 QColor 对象。
// 名称：QColor
// 地址：0x163056
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QColor::QColor(QColor const&) */

QColor * __thiscall QColor::QColor(QColor *this,QColor *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = uVar1;
  *(short *)(this + 0xc) = (short)uVar2;
  return this;
}
