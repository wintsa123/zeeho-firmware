// 功能：构造 QPointF 对象。
// 名称：QPointF
// 地址：0x12acce
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QPointF::QPointF(QPoint const&) */

void __thiscall QPointF::QPointF(QPointF *this,QPoint *param_1)

{
  uint in_fpscr;
  undefined4 uVar1;

  uVar1 = VectorSignedToFloat(*(undefined4 *)param_1,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)this = uVar1;
  uVar1 = VectorSignedToFloat(*(undefined4 *)(param_1 + 4),(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(this + 4) = uVar1;
  return;
}
