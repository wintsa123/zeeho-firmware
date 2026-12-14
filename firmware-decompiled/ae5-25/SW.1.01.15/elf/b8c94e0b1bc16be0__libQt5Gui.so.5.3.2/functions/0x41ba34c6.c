// 功能：实现 adjoint：处理相关业务逻辑；调用 QTransform::adjoint，读写参数对象字段，返回处理结果。
// 名称：adjoint
// 地址：0x41ba34c6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::adjoint() const */

void QTransform::adjoint(void)

{
  float *in_r0;
  float *in_r1;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;

  fVar8 = in_r1[7];
  fVar7 = in_r1[5];
  fVar1 = in_r1[8];
  fVar5 = in_r1[3];
  fVar4 = in_r1[1];
  fVar2 = in_r1[4];
  fVar9 = in_r1[2];
  fVar3 = in_r1[6];
  fVar6 = *in_r1;
  *(ushort *)(in_r0 + 9) = *(ushort *)(in_r0 + 9) & 0xfc00 | 0x200;
  *in_r0 = fVar5 * fVar1 - fVar8 * fVar7;
  in_r0[1] = fVar7 * fVar3 - fVar1 * fVar4;
  in_r0[2] = fVar8 * fVar2 - fVar1 * fVar9;
  in_r0[3] = fVar1 * fVar6 - fVar2 * fVar3;
  in_r0[4] = fVar7 * fVar9 - fVar5 * fVar2;
  in_r0[5] = fVar2 * fVar4 - fVar7 * fVar6;
  in_r0[6] = fVar8 * fVar4 - fVar5 * fVar3;
  in_r0[7] = fVar9 * fVar3 - fVar8 * fVar6;
  in_r0[8] = fVar5 * fVar6 - fVar9 * fVar4;
  return;
}
