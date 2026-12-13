// 功能：功能未能确认；可见对 floorf、ceilf 的调用。
// 名称：toAlignedRect
// 地址：0x41505f28
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRectF::toAlignedRect() const */

void QRectF::toAlignedRect(void)

{
  int *in_r0;
  float *in_r1;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  fVar3 = *in_r1;
  fVar1 = floorf(fVar3);
  fVar3 = ceilf(fVar3 + in_r1[2]);
  fVar4 = in_r1[1];
  fVar2 = floorf(fVar4);
  fVar4 = ceilf(fVar4 + in_r1[3]);
  *in_r0 = (int)fVar1;
  in_r0[2] = (int)fVar3 + -1;
  in_r0[1] = (int)fVar2;
  in_r0[3] = (int)fVar4 + -1;
  return;
}
