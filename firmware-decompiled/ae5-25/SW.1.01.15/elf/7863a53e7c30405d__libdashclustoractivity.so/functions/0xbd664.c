// 功能：DrawRechargeBar：设置 RechargeValue。
// 名称：setRechargeValue
// 地址：0xbd664
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawRechargeBar::setRechargeValue(int) */

void __thiscall DrawRechargeBar::setRechargeValue(DrawRechargeBar *this,int param_1)

{
  uint in_fpscr;
  undefined8 uVar1;

  uVar1 = VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  *(undefined8 *)(this + 0x10) = uVar1;
  QGraphicsItem::update((QRectF *)(this + 8));
  return;
}
