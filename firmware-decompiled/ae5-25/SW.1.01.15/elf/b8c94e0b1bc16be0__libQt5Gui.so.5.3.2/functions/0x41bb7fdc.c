// 功能：实现 orthonormalInverse：处理相关业务逻辑；调用 QMatrix4x4::orthonormalInverse，返回处理结果。
// 名称：orthonormalInverse
// 地址：0x41bb7fdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::orthonormalInverse() const */

void QMatrix4x4::orthonormalInverse(void)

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
  float fVar10;
  float fVar11;
  float fVar12;

  fVar7 = in_r1[0xd];
  in_r0[3] = 0.0;
  in_r0[7] = 0.0;
  fVar10 = in_r1[1];
  in_r0[0xb] = 0.0;
  in_r0[0xf] = 1.0;
  fVar11 = in_r1[5];
  fVar12 = in_r1[9];
  in_r0[0x10] = in_r1[0x10];
  in_r0[4] = fVar10;
  in_r0[5] = fVar11;
  in_r0[6] = fVar12;
  fVar8 = in_r1[0xc];
  fVar1 = *in_r1;
  fVar3 = in_r1[4];
  fVar5 = in_r1[8];
  fVar9 = in_r1[0xe];
  fVar2 = in_r1[2];
  fVar4 = in_r1[6];
  fVar6 = in_r1[10];
  *in_r0 = fVar1;
  in_r0[8] = fVar2;
  in_r0[1] = fVar3;
  in_r0[9] = fVar4;
  in_r0[2] = fVar5;
  in_r0[10] = fVar6;
  in_r0[0xc] = -(fVar10 * fVar7 + fVar1 * fVar8 + fVar2 * fVar9);
  in_r0[0xd] = -(fVar11 * fVar7 + fVar3 * fVar8 + fVar4 * fVar9);
  in_r0[0xe] = -(fVar12 * fVar7 + fVar5 * fVar8 + fVar6 * fVar9);
  return;
}
