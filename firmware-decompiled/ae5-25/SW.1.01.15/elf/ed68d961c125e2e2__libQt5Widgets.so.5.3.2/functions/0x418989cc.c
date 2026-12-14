// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418989b0、__aeabi_idivmod、VectorSignedToFloat、QAbstractAnimation::stop、QImage::isNull，操作全局量 LAB_41898a4c、LAB_41898a5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_418989cc
// 地址：0x418989cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418989cc(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int extraout_r1;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  QImage aQStack_50 [12];
  int local_44;
  code *local_40 [3];
  int local_34;

  FUN_418989b0();
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1);
  if (iVar1 < 1) {
    if (0 < param_2) goto LAB_41898a4c;
  }
  else {
    if (param_1[5] == 1) {
      uVar2 = (**(code **)(*param_1 + 0x30))(param_1);
      __aeabi_idivmod(param_2,uVar2);
      param_2 = extraout_r1 * 2;
      iVar1 = (**(code **)(*param_1 + 0x30))(param_1);
      if (iVar1 < param_2) {
        iVar1 = (**(code **)(*param_1 + 0x30))(param_1);
        param_2 = iVar1 * 2 + extraout_r1 * -2;
      }
    }
    uVar2 = (**(code **)(*param_1 + 0x30))(param_1);
    fVar15 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    fVar16 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    fVar15 = fVar15 / fVar16;
    if ((param_1[5] != 0) || (iVar1 = (**(code **)(*param_1 + 0x30))(param_1), param_2 <= iVar1))
    goto LAB_41898a5c;
LAB_41898a4c:
    QAbstractAnimation::stop();
  }
  fVar15 = 1.0;
LAB_41898a5c:
  iVar1 = QImage::isNull();
  if ((iVar1 == 0) && (iVar1 = QImage::isNull(), iVar1 == 0)) {
    QImage::QImage(aQStack_50);
    fVar15 = fVar15 * 256.0;
    uVar9 = in_fpscr & 0xfffffff | (uint)(fVar15 < 0.0) << 0x1f;
    if (SUB41(uVar9 >> 0x1f,0) == NAN(fVar15)) {
      iVar1 = (int)(fVar15 + 0.5);
    }
    else {
      fVar16 = (float)VectorSignedToFloat((int)(fVar15 - 1.0),(byte)(uVar9 >> 0x16) & 3);
      iVar1 = (int)((fVar15 - fVar16) + 0.5) + (int)(fVar15 - 1.0);
    }
    iVar3 = QImage::width();
    iVar4 = QImage::height();
    iVar5 = QImage::bytesPerLine();
    iVar6 = QImage::depth();
    if (iVar6 == 0x20) {
      uVar2 = QImage::format();
      iVar11 = 0x100 - iVar1;
      QImage::QImage((QImage *)local_40,iVar3,iVar4,uVar2);
      iVar6 = local_34;
      local_34 = local_44;
      local_44 = iVar6;
      QImage::~QImage((QImage *)local_40);
      iVar6 = QImage::bits();
      iVar7 = QImage::bits();
      iVar8 = QImage::bits();
      iVar13 = 0;
      iVar12 = 0;
      while( true ) {
        if (iVar4 <= iVar12) break;
        for (iVar14 = 0; iVar14 < iVar3; iVar14 = iVar14 + 1) {
          uVar10 = *(uint *)(iVar7 + iVar13 + iVar14 * 4);
          uVar9 = *(uint *)(iVar8 + iVar13 + iVar14 * 4);
          *(uint *)(iVar6 + iVar13 + iVar14 * 4) =
               (iVar11 * (uVar10 & 0xff) + iVar1 * (uVar9 & 0xff) & 0xffff) >> 8 |
               iVar11 * ((uVar10 & 0xffff) >> 8) + iVar1 * ((uVar9 & 0xffff) >> 8) & 0xff00 |
               ((int)(iVar11 * (uVar10 >> 0x18) + iVar1 * (uVar9 >> 0x18)) >> 8) << 0x18 |
               (iVar11 * ((uVar10 & 0xffffff) >> 0x10) + iVar1 * ((uVar9 & 0xffffff) >> 0x10)) *
               0x100 & 0xff0000;
        }
        iVar12 = iVar12 + 1;
        iVar13 = iVar13 + iVar5;
      }
    }
    QPaintDevice::QPaintDevice((QPaintDevice *)local_40);
    local_40[0] = QFontMetrics::width;
    local_34 = local_44;
    local_44 = 0;
    QImage::~QImage(aQStack_50);
  }
  else {
    QImage::QImage((QImage *)local_40);
  }
  iVar1 = param_1[0x11];
  param_1[0x11] = local_34;
  local_34 = iVar1;
  QImage::~QImage((QImage *)local_40);
  return;
}
