// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QColor::red、QColor::green、QColor::blue、QColor::alpha、VectorSignedToFloat，返回处理结果。
// 名称：FUN_41bba48a
// 地址：0x41bba48a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QColor * FUN_41bba48a(float param_1,QColor *param_2,QColor *param_3,QColor *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  float fVar11;

  iVar1 = QColor::red();
  iVar2 = QColor::red();
  iVar3 = QColor::green();
  iVar4 = QColor::green();
  iVar5 = QColor::blue();
  iVar6 = QColor::blue();
  iVar7 = QColor::alpha(param_3);
  iVar8 = QColor::alpha(param_4);
  fVar9 = (float)VectorSignedToFloat(iVar6 - iVar5,(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
  iVar5 = (int)(fVar10 + fVar9 * param_1);
  fVar9 = (float)VectorSignedToFloat(iVar4 - iVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar10 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
  iVar3 = UnsignedSaturate(iVar5,8);
  UnsignedDoesSaturate(iVar5,8);
  iVar4 = (int)(fVar10 + fVar9 * param_1);
  fVar9 = (float)VectorSignedToFloat(iVar2 - iVar1,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = (float)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = UnsignedSaturate(iVar4,8);
  UnsignedDoesSaturate(iVar4,8);
  fVar10 = (float)VectorSignedToFloat(iVar8 - iVar7,(byte)(in_fpscr >> 0x16) & 3);
  iVar4 = (int)(fVar11 + fVar9 * param_1);
  fVar9 = (float)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
  iVar2 = UnsignedSaturate(iVar4,8);
  UnsignedDoesSaturate(iVar4,8);
  iVar5 = (int)(fVar9 + fVar10 * param_1);
  iVar4 = UnsignedSaturate(iVar5,8);
  UnsignedDoesSaturate(iVar5,8);
  QColor::setRgb(param_2,iVar2,iVar1,iVar3,iVar4);
  return param_2;
}
