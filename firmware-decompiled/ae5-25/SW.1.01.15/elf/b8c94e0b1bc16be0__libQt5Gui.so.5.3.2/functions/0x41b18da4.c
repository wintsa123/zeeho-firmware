// 功能：实现 transformed：处理相关业务逻辑；调用 glyph_metrics_t::transformed、QTransform::type、VectorSignedToFloat、QMatrix::QMatrix、FUN_41b18d66，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：transformed
// 地址：0x41b18da4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* glyph_metrics_t::transformed(QTransform const&) const */

QTransform * glyph_metrics_t::transformed(QTransform *param_1)

{
  int iVar1;
  undefined4 *in_r1;
  undefined4 uVar2;
  QTransform *in_r2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s1;
  float extraout_s1_00;
  undefined4 extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s3;
  float extraout_s3_00;
  float fVar5;
  float fVar6;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  QTransform aQStack_88 [44];
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  ushort local_38;
  undefined4 local_34;

  iVar1 = QTransform::type(in_r2);
  if (iVar1 < 1) {
    uVar2 = in_r1[1];
    uVar3 = in_r1[2];
    uVar4 = in_r1[3];
    *(undefined4 *)param_1 = *in_r1;
    *(undefined4 *)(param_1 + 4) = uVar2;
    *(undefined4 *)(param_1 + 8) = uVar3;
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    uVar2 = in_r1[5];
    *(undefined4 *)(param_1 + 0x10) = in_r1[4];
    *(undefined4 *)(param_1 + 0x14) = uVar2;
  }
  else {
    fVar6 = (float)VectorSignedToFloat(in_r1[2],(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(in_r1[3],(byte)(in_fpscr >> 0x16) & 3);
    QMatrix::QMatrix((QMatrix *)&local_5c,(QMatrix *)in_r2);
    local_3c = *(undefined4 *)(in_r2 + 0x20);
    local_40 = *(undefined4 *)(in_r2 + 0x1c);
    local_44 = *(undefined4 *)(in_r2 + 0x18);
    local_38 = local_38 & 0xfc00 | *(ushort *)(in_r2 + 0x24) & 0x3ff;
    local_34 = *(undefined4 *)(in_r2 + 0x28);
    FUN_41b18d66(fVar6 * 0.015625,fVar5 * 0.015625,aQStack_88,(QMatrix *)&local_5c);
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = fVar6 * 0.015625;
    local_9c = fVar5 * 0.015625;
    QTransform::mapRect(aQStack_88,(QRectF *)&local_a8);
    uVar2 = VectorFloatToSignedFixed(extraout_s2,0x20,6);
    uVar3 = VectorFloatToSignedFixed(extraout_s3,0x20,6);
    local_5c = (float)VectorSignedToFloat(*in_r1,(byte)(in_fpscr >> 0x16) & 3);
    local_58 = (float)VectorSignedToFloat(in_r1[1],(byte)(in_fpscr >> 0x16) & 3);
    local_54 = (float)VectorSignedToFloat(in_r1[4],(byte)(in_fpscr >> 0x16) & 3);
    local_50 = (float)VectorSignedToFloat(in_r1[5],(byte)(in_fpscr >> 0x16) & 3);
    local_5c = local_5c * 0.015625;
    local_58 = local_58 * 0.015625;
    local_54 = local_54 * 0.015625;
    local_50 = local_50 * 0.015625;
    local_a8 = extraout_s0;
    local_a4 = extraout_s1;
    local_a0 = (float)extraout_s2;
    local_9c = (float)extraout_s3;
    QTransform::map(aQStack_88,(QLineF *)&local_5c);
    *(undefined4 *)(param_1 + 8) = uVar2;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    uVar2 = VectorFloatToSignedFixed(extraout_s2_00 - extraout_s0_00,0x20,6);
    uVar3 = VectorFloatToSignedFixed(extraout_s3_00 - extraout_s1_00,0x20,6);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
    uVar2 = VectorFloatToSignedFixed(extraout_s0_00,0x20,6);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    uVar3 = VectorFloatToSignedFixed(extraout_s1_00,0x20,6);
    *(undefined4 *)param_1 = uVar2;
    *(undefined4 *)(param_1 + 4) = uVar3;
  }
  return param_1;
}
