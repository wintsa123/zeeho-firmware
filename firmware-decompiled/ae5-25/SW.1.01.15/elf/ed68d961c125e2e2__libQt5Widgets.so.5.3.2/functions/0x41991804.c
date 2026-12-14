// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 powf、FUN_4187385a、QImage::height、FUN_4199178c、QImage::width，根据条件分支处理，包含循环遍历。
// 名称：FUN_41991804
// 地址：0x41991804
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41991804(float param_1,QImage *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uchar *puVar6;
  uchar *puVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  QImage aQStack_40 [20];

  if (param_3 != 0) {
    param_1 = param_1 * 0.5;
  }
  if (param_1 <= 1e-05) {
    uVar1 = 0xfff;
  }
  else {
    fVar13 = powf(0.007843138,1.0 / param_1);
    uVar1 = FUN_4187385a((1.0 - fVar13) * 4096.0);
  }
  iVar2 = QImage::height();
  for (iVar11 = 0; iVar11 < iVar2; iVar11 = iVar11 + 1) {
    iVar12 = 0;
    while (FUN_4199178c(param_2,iVar11,uVar1), iVar12 < param_3) {
      iVar12 = 1;
    }
  }
  uVar3 = QImage::height();
  uVar4 = QImage::width();
  uVar5 = QImage::format();
  QImage::QImage(aQStack_40,uVar3,uVar4,uVar5);
  if (param_4 < 0) {
    iVar2 = QImage::depth();
    if (iVar2 == 8) {
      puVar6 = (uchar *)QImage::bits();
      iVar2 = QImage::width();
      iVar11 = QImage::height();
      iVar12 = QImage::bytesPerLine();
      puVar7 = (uchar *)QImage::bits();
      iVar8 = QImage::bytesPerLine();
      qt_memrotate90(puVar6,iVar2,iVar11,iVar12,puVar7,iVar8);
    }
    else {
      puVar9 = (uint *)QImage::bits();
      iVar2 = QImage::width();
      iVar11 = QImage::height();
      iVar12 = QImage::bytesPerLine();
      puVar10 = (uint *)QImage::bits();
      iVar8 = QImage::bytesPerLine();
      qt_memrotate90(puVar9,iVar2,iVar11,iVar12,puVar10,iVar8);
    }
  }
  else {
    iVar2 = QImage::depth();
    if (iVar2 == 8) {
      puVar6 = (uchar *)QImage::bits();
      iVar2 = QImage::width();
      iVar11 = QImage::height();
      iVar12 = QImage::bytesPerLine();
      puVar7 = (uchar *)QImage::bits();
      iVar8 = QImage::bytesPerLine();
      qt_memrotate270(puVar6,iVar2,iVar11,iVar12,puVar7,iVar8);
    }
    else {
      puVar9 = (uint *)QImage::bits();
      iVar2 = QImage::width();
      iVar11 = QImage::height();
      iVar12 = QImage::bytesPerLine();
      puVar10 = (uint *)QImage::bits();
      iVar8 = QImage::bytesPerLine();
      qt_memrotate270(puVar9,iVar2,iVar11,iVar12,puVar10,iVar8);
    }
  }
  iVar2 = QImage::height();
  for (iVar11 = 0; iVar11 < iVar2; iVar11 = iVar11 + 1) {
    iVar12 = 0;
    while (FUN_4199178c(aQStack_40,iVar11,uVar1), iVar12 < param_3) {
      iVar12 = 1;
    }
  }
  if (param_4 == 0) {
    iVar2 = QImage::depth();
    if (iVar2 == 8) {
      puVar6 = (uchar *)QImage::bits();
      iVar2 = QImage::width();
      iVar11 = QImage::height();
      iVar12 = QImage::bytesPerLine();
      puVar7 = (uchar *)QImage::bits();
      iVar8 = QImage::bytesPerLine();
      qt_memrotate90(puVar6,iVar2,iVar11,iVar12,puVar7,iVar8);
    }
    else {
      puVar9 = (uint *)QImage::bits();
      iVar2 = QImage::width();
      iVar11 = QImage::height();
      iVar12 = QImage::bytesPerLine();
      puVar10 = (uint *)QImage::bits();
      iVar8 = QImage::bytesPerLine();
      qt_memrotate90(puVar9,iVar2,iVar11,iVar12,puVar10,iVar8);
    }
  }
  else {
    QImage::operator=(param_2,aQStack_40);
  }
  QImage::~QImage(aQStack_40);
  return;
}
