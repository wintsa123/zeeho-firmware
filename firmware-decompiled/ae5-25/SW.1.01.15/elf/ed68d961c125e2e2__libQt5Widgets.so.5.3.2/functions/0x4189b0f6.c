// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextLayout::beginLayout、QTextLayout::createLine、VectorSignedToFloat、QTextLine::setLineWidth、QTextLine::setPosition，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4189b0f6
// 地址：0x4189b0f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_4189b0f6(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  QPointF aQStack_38 [4];
  int local_34;
  undefined4 local_30;
  float local_2c;

  QTextLayout::beginLayout();
  uVar6 = 0;
  while( true ) {
    QTextLayout::createLine();
    fVar5 = (float)uVar6;
    fVar7 = (float)((ulonglong)uVar6 >> 0x20);
    if (local_34 == 0) break;
    fVar3 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    QTextLine::setLineWidth(fVar3);
    local_30 = 0;
    local_2c = fVar7;
    QTextLine::setPosition(aQStack_38);
    fVar3 = (float)QTextLine::height();
    fVar4 = (float)QTextLine::naturalTextWidth();
    uVar1 = in_fpscr & 0xfffffff | (uint)(fVar4 < fVar5) << 0x1f | (uint)(fVar4 == fVar5) << 0x1e;
    in_fpscr = uVar1 | (uint)(NAN(fVar4) || NAN(fVar5)) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar5 = fVar4;
    }
    uVar6 = CONCAT44(fVar7 + fVar3,fVar5);
  }
  QTextLayout::endLayout();
  return uVar6;
}
