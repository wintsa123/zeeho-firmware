// 功能：实现 render_helper：处理相关业务逻辑；调用 QWidgetPrivate::render_helper、QPainter::worldTransform、FUN_4188a994、QTransform::type、QRegion::boundingRect，根据条件分支处理，返回处理结果。
// 名称：render_helper
// 地址：0x418889f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::render_helper(QPainter*, QPoint const&, QRegion const&,
   QFlags<QWidget::RenderFlag>) */

void __thiscall
QWidgetPrivate::render_helper
          (QWidgetPrivate *this,QPointF *param_1,undefined4 *param_2,undefined4 param_3,uint param_5
          )

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  QPixmap *this_00;
  QWidget *pQVar4;
  uint in_fpscr;
  float fVar5;
  undefined4 extraout_s0;
  float fVar6;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int local_f8;
  int iStack_f4;
  QPainter aQStack_e8 [4];
  undefined1 auStack_e4 [8];
  undefined4 local_dc;
  undefined4 local_d8;
  int local_d4;
  int local_d0;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined1 auStack_ac [44];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;

  pQVar4 = *(QWidget **)(this + 4);
  uVar1 = QPainter::worldTransform();
  FUN_4188a994(auStack_ac,uVar1);
  iVar2 = QTransform::type();
  if (iVar2 < 2) {
    QRegion::boundingRect();
    FUN_41876a52((QSize *)&local_d4,&local_c4);
    if (local_d0 == 0 && local_d4 == 0) {
      return;
    }
    this_00 = (QPixmap *)&local_54;
    QPixmap::QPixmap(this_00,(QSize *)&local_d4);
    if (((param_5 & 1) == 0) || (-1 < (int)((uint)(byte)this[0xfe] << 0x1e))) {
      QColor::QColor((QColor *)&local_80,0x13);
      QPixmap::fill((QColor *)this_00);
    }
    local_80 = 0;
    local_7c = 0;
    QWidget::render(pQVar4,this_00,(QPixmap *)&local_80,param_3,param_5);
    uVar3 = QPainter::renderHints();
    QPainter::setRenderHints(param_1,4,1);
    local_80 = VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
    local_7c = VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
    QPainter::drawPixmap(param_1,(QPixmap *)&local_80);
    if ((uVar3 & 4) == 0) {
      QPainter::setRenderHints(param_1,4,0);
    }
  }
  else {
    this_00 = (QPixmap *)&local_c4;
    FUN_4188a994((QRectF *)&local_80,auStack_ac);
    fVar6 = (float)VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
    QTransform::translate(fVar5,fVar6);
    uVar1 = QPainter::device();
    QRegion::boundingRect();
    FUN_41876aaa(auStack_e4,(QSize *)&local_54);
    local_c4 = 0;
    local_c0 = 0;
    local_bc = local_dc;
    local_b8 = local_d8;
    QTransform::mapRect((QRectF *)&local_80);
    local_54 = extraout_s0;
    local_50 = extraout_s1;
    local_4c = extraout_s2;
    local_48 = extraout_s3;
    QRectF::toAlignedRect();
    iVar2 = FUN_4188a97c(uVar1);
    local_48 = FUN_4188a984(uVar1);
    local_4c = iVar2 + -1;
    local_54 = 0;
    local_50 = 0;
    local_48 = local_48 + -1;
    QRect::operator&((QRect *)&local_f8,(QRect *)&local_d4);
    local_d4 = local_f8;
    local_d0 = iStack_f4;
    FUN_41876a52((QSize *)&local_54,(QRect *)&local_d4);
    QPixmap::QPixmap(this_00,(QSize *)&local_54);
    QColor::QColor((QColor *)&local_54,0x13);
    QPixmap::fill((QColor *)this_00);
    QPainter::QPainter(aQStack_e8,(QPaintDevice *)this_00);
    uVar1 = QPainter::renderHints();
    QPainter::setRenderHints(aQStack_e8,uVar1,1);
    fVar6 = (float)VectorSignedToFloat(-local_d0,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorSignedToFloat(-local_d4,(byte)(in_fpscr >> 0x16) & 3);
    QTransform::fromTranslate(fVar5,fVar6);
    QTransform::operator*=((QTransform *)&local_80,(QTransform *)&local_54);
    QPainter::setTransform((QTransform *)aQStack_e8,SUB41((QRectF *)&local_80,0));
    local_54 = 0;
    local_50 = 0;
    QWidget::render(pQVar4,aQStack_e8,(QSize *)&local_54,param_3,param_5);
    QPainter::end();
    QTransform::QTransform((QTransform *)&local_54);
    QPainter::setTransform((QTransform *)param_1,SUB41((QSize *)&local_54,0));
    local_54 = VectorSignedToFloat(local_d4,(byte)(in_fpscr >> 0x16) & 3);
    local_50 = VectorSignedToFloat(local_d0,(byte)(in_fpscr >> 0x16) & 3);
    QPainter::drawPixmap(param_1,(QPixmap *)&local_54);
    QPainter::setTransform((QTransform *)param_1,SUB41(auStack_ac,0));
    QPainter::~QPainter(aQStack_e8);
  }
  QPixmap::~QPixmap(this_00);
  return;
}
