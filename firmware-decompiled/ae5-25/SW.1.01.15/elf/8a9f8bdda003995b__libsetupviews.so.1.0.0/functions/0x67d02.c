// 功能：QPointF::toPoint：将两个浮点坐标分别 qRound 后转换为整型 QPoint。
// 名称：toPoint
// 地址：0x67d02
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QPointF::toPoint() const */

void QPointF::toPoint(void)

{
  undefined4 *in_r0;
  undefined4 uVar1;
  undefined4 uVar2;
  float *in_r1;

  uVar1 = qRound(*in_r1);
  uVar2 = qRound(in_r1[1]);
  *in_r0 = uVar1;
  in_r0[1] = uVar2;
  return;
}
