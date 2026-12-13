// 功能：功能未能确认；可见对 qRound 的调用。
// 名称：toPoint
// 地址：0x41fe6b68
// 组件：libcomwidgets.so.1.0.0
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
