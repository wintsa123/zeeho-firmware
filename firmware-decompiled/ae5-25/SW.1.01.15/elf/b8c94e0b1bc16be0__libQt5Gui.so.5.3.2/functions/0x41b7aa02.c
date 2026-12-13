// 功能：QPaintEngine：绘制 Image。
// 名称：drawImage
// 地址：0x41b7aa02
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::drawImage(QRectF const&, QImage const&, QRectF const&,
   QFlags<Qt::ImageConversionFlag>) */

void __thiscall
QPaintEngine::drawImage
          (QPaintEngine *this,undefined4 param_1,QImage *param_2,undefined4 *param_3,
          undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  undefined4 local_78;
  undefined4 local_74;
  QImage aQStack_70 [12];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int local_44;

  uVar1 = QImage::width(param_2);
  uVar2 = QImage::height(param_2);
  QImage::QImage(aQStack_70,param_2);
  iVar3 = FUN_41b79bfc(0,*param_3);
  fVar5 = extraout_s13;
  if ((iVar3 != 0) && (iVar3 = FUN_41b79bfc(0,param_3[1]), fVar5 = extraout_s13_00, iVar3 != 0)) {
    uVar1 = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    iVar3 = FUN_41b79bfc(uVar1,param_3[2]);
    fVar5 = extraout_s13_01;
    if (iVar3 != 0) {
      uVar1 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      iVar3 = FUN_41b79bfc(uVar1,param_3[3]);
      fVar5 = extraout_s13_02;
      if (iVar3 != 0) goto LAB_41b7aae2;
    }
  }
  fVar5 = floorf(fVar5);
  fVar6 = floorf((float)param_3[1]);
  fVar7 = ceilf((float)param_3[2]);
  fVar8 = ceilf((float)param_3[3]);
  local_48 = (int)fVar5 + (int)fVar7 + -1;
  local_44 = (int)fVar6 + (int)fVar8 + -1;
  local_50 = (int)fVar5;
  iStack_4c = (int)fVar6;
  QImage::copy((QRect *)&local_60);
  uVar1 = local_54;
  local_54 = local_64;
  local_64 = uVar1;
  QImage::~QImage((QImage *)&local_60);
LAB_41b7aae2:
  QPixmap::fromImage((QPixmap *)&local_50,aQStack_70,param_5);
  pcVar4 = *(code **)(*(int *)this + 0x40);
  QPixmap::size();
  local_60 = 0;
  local_58 = VectorSignedToFloat(local_78,(byte)(in_fpscr >> 0x16) & 3);
  local_5c = 0;
  local_54 = VectorSignedToFloat(local_74,(byte)(in_fpscr >> 0x16) & 3);
  (*pcVar4)(this,param_1,(QPixmap *)&local_50,(QRect *)&local_60);
  QPixmap::~QPixmap((QPixmap *)&local_50);
  QImage::~QImage(aQStack_70);
  return;
}
