// 功能：QGraphicsView：处理重绘事件。
// 名称：paintEvent
// 地址：0x4197c168
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::paintEvent(QPaintEvent*) */

void __thiscall QGraphicsView::paintEvent(QGraphicsView *this,QPaintEvent *param_1)

{
  int iVar1;
  QPaintDevice *pQVar2;
  undefined4 uVar3;
  int iVar4;
  QWidget *pQVar5;
  undefined4 uVar6;
  QBrush *pQVar7;
  QStyleOptionGraphicsItem *pQVar8;
  int *piVar9;
  QStyleOptionGraphicsItem *pQVar10;
  int iVar11;
  bool bVar12;
  QRegion *this_00;
  QGraphicsViewPrivate *this_01;
  QColor *pQVar13;
  int iVar14;
  QGraphicsViewPrivate *pQVar15;
  uint uVar16;
  QTransform *pQVar17;
  code *pcVar18;
  QGraphicsItemPrivate *this_02;
  int iVar19;
  undefined4 extraout_s0;
  int extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  int extraout_s1_00;
  float extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  float extraout_s3_01;
  undefined4 extraout_s3_02;
  QStyleOptionGraphicsItem *pQVar20;
  QPainter aQStack_108 [4];
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  QStyleOptionGraphicsItem aQStack_c0 [44];
  int local_94;
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_38;

  this_01 = *(QGraphicsViewPrivate **)(this + 4);
  pQVar15 = this_01 + 0x29c;
  iVar1 = FUN_4186e0fe(pQVar15);
  if (iVar1 == 0) {
    QAbstractScrollArea::dropEvent((QDropEvent *)this);
  }
  else {
    this_00 = (QRegion *)(this_01 + 0x310);
    *(byte *)(*(int *)(iVar1 + 4) + 0x69) =
         *(byte *)(*(int *)(iVar1 + 4) + 0x69) & 0xbf |
         (byte)((((*(uint *)(this_01 + 0x298) ^ 2) & 3) >> 1) << 6);
    QRegion::operator=(this_00,(QRegion *)(param_1 + 0x1c));
    QRegion::boundingRect();
    mapToScene((QRect *)&local_94);
    QPolygonF::boundingRect();
    local_100 = extraout_s0;
    local_fc = extraout_s1;
    local_f8 = extraout_s2;
    local_f4 = extraout_s3;
    FUN_418a7f48((QRect *)&local_94);
    pQVar2 = (QPaintDevice *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
    if (pQVar2 != (QPaintDevice *)0x0) {
      pQVar2 = pQVar2 + 8;
    }
    QPainter::QPainter(aQStack_108,pQVar2);
    if ((this_01[0x2b4] != (QGraphicsViewPrivate)0x0) &&
       (iVar1 = FUN_41876a38(this_01 + 0x2a4), iVar1 == 0)) {
      QPainter::save();
    }
    uVar3 = QPainter::renderHints();
    QPainter::setRenderHints(aQStack_108,uVar3,0);
    QPainter::setRenderHints(aQStack_108,*(undefined4 *)(this_01 + 0x18c),1);
    iVar1 = isTransformed(this);
    bVar12 = SUB41((QPixmap *)&local_68,0);
    if (iVar1 != 0) {
      viewportTransform();
      QPainter::setWorldTransform((QTransform *)aQStack_108,bVar12);
    }
    uVar3 = QPainter::worldTransform();
    FUN_4188a994(aQStack_c0,uVar3);
    if (*(int *)(this_01 + 0x2c0) << 0x1f < 0) {
      pQVar13 = (QColor *)(this_01 + 0x2d0);
      if ((int)((uint)(byte)this_01[0x195] << 0x1c) < 0) {
        iVar4 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
        iVar4 = *(int *)(iVar4 + 0x14);
        local_94 = (*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10)) + 1;
        local_90 = (*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14)) + 1;
        QPixmap::QPixmap((QPixmap *)&local_68,(QSize *)&local_94);
        uVar3 = *(undefined4 *)(this_01 + 0x2dc);
        *(int *)(this_01 + 0x2dc) = local_5c;
        local_5c = uVar3;
        if (local_54 == 3) {
          FUN_4197851e(pQVar13,(QPixmap *)&local_68);
        }
        QPixmap::~QPixmap((QPixmap *)&local_68);
        pQVar5 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
        uVar3 = QWidget::palette(pQVar5);
        pQVar5 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
        uVar6 = QWidget::backgroundRole(pQVar5);
        pQVar7 = (QBrush *)QPalette::brush(uVar3,4,uVar6);
        QBrush::QBrush((QBrush *)&local_e0,pQVar7);
        iVar4 = QBrush::isOpaque();
        if (iVar4 == 0) {
          QColor::QColor((QColor *)&local_68,0x13);
          QPixmap::fill(pQVar13);
        }
        QPainter::QPainter((QPainter *)&local_d0,(QPaintDevice *)pQVar13);
        iVar4 = QPixmap::width();
        local_5c = QPixmap::height();
        local_60 = iVar4 + -1;
        local_68 = 0;
        local_64 = 0;
        local_5c = local_5c + -1;
        QPainter::fillRect((QRect *)&local_d0,(QBrush *)&local_68);
        iVar4 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
        iVar4 = *(int *)(iVar4 + 0x14);
        local_60 = *(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10);
        local_68 = 0;
        local_64 = 0;
        local_5c = *(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14);
        QRegion::QRegion((QRegion *)&local_94,(QPixmap *)&local_68,0);
        iVar4 = *(int *)(this_01 + 0x2e8);
        *(int *)(this_01 + 0x2e8) = local_94;
        local_94 = iVar4;
        QRegion::~QRegion((QRegion *)&local_94);
        this_01[0x195] = (QGraphicsViewPrivate)((byte)this_01[0x195] & 0xf7);
        QPainter::~QPainter((QPainter *)&local_d0);
        QBrush::~QBrush((QBrush *)&local_e0);
      }
      iVar4 = QRegion::isEmpty();
      if (iVar4 == 0) {
        QPainter::QPainter((QPainter *)&local_e0,(QPaintDevice *)pQVar13);
        QPainter::setClipRegion((QPainter *)&local_e0,this_01 + 0x2e8,1);
        if (iVar1 != 0) {
          QPainter::setTransform((QTransform *)&local_e0,SUB41(aQStack_c0,0));
        }
        QRegion::boundingRect();
        mapToScene((QRect *)&local_d0);
        QPolygonF::boundingRect();
        local_94 = extraout_s0_00;
        local_90 = extraout_s1_00;
        local_8c = extraout_s2_00;
        local_88 = extraout_s3_00;
        FUN_418a7f48((QRect *)&local_d0);
        (**(code **)(*(int *)this + 0xd8))(this,(QPainter *)&local_e0,&local_94);
        QRegion::QRegion((QRegion *)&local_68);
        uVar3 = *(undefined4 *)(this_01 + 0x2e8);
        *(undefined4 *)(this_01 + 0x2e8) = local_68;
        local_68 = uVar3;
        QRegion::~QRegion((QRegion *)&local_68);
        QPainter::~QPainter((QPainter *)&local_e0);
      }
      if (iVar1 == 0) {
        local_68 = 0;
        local_64 = 0;
        QPainter::drawPixmap((QPointF *)aQStack_108,(QPixmap *)&local_68);
      }
      else {
        QTransform::QTransform((QTransform *)&local_68);
        QPainter::setWorldTransform((QTransform *)aQStack_108,bVar12);
        local_68 = 0;
        local_64 = 0;
        QPainter::drawPixmap((QPointF *)aQStack_108,(QPixmap *)&local_68);
        QPainter::setWorldTransform((QTransform *)aQStack_108,SUB41(aQStack_c0,0));
      }
    }
    else {
      if (-1 < *(int *)(this_01 + 0x298) << 0x1e) {
        QPainter::save();
      }
      (**(code **)(*(int *)this + 0xd8))(this,aQStack_108,&local_100);
      if (-1 < *(int *)(this_01 + 0x298) << 0x1e) {
        QPainter::restore();
      }
    }
    uVar16 = *(uint *)(this_01 + 0x298);
    iVar4 = FUN_4186e0fe(pQVar15);
    pQVar20 = aQStack_c0;
    iVar4 = *(int *)(iVar4 + 4);
    if ((uVar16 & 8) == 0) {
      uVar3 = *(undefined4 *)(iVar4 + 0xa4);
      if ((uVar16 & 4) == 0) {
        uVar6 = 2;
      }
      else {
        uVar6 = 1;
      }
      *(undefined4 *)(iVar4 + 0xa4) = uVar6;
      iVar4 = FUN_4186e0fe(pQVar15);
      pQVar10 = pQVar20;
      if (iVar1 == 0) {
        pQVar10 = (QStyleOptionGraphicsItem *)0x0;
      }
      uVar6 = *(undefined4 *)(iVar4 + 4);
      pQVar8 = (QStyleOptionGraphicsItem *)
               QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
      FUN_4196e692(uVar6,(QTransform *)aQStack_108,pQVar10,this_00,pQVar8);
      iVar1 = FUN_4186e0fe(pQVar15);
      *(undefined4 *)(*(int *)(iVar1 + 4) + 0xa4) = uVar3;
      iVar1 = FUN_4186e0fe(pQVar15);
      if (-1 < (int)((uint)*(byte *)(*(int *)(iVar1 + 4) + 0x69) << 0x19)) {
        QPainter::setOpacity(1.0);
      }
      QPainter::setWorldTransform((QTransform *)aQStack_108,SUB41(pQVar20,0));
      pQVar20 = pQVar8;
    }
    else {
      if (*(int *)(*(int *)(iVar4 + 0x8c) + 4) != 0) {
        FUN_41969e4c();
      }
      iVar4 = FUN_4186e0fe(pQVar15);
      *(byte *)(*(int *)(iVar4 + 4) + 0x68) = *(byte *)(*(int *)(iVar4 + 4) + 0x68) & 0xfb;
      QGraphicsViewPrivate::findItems((QRegion *)&local_104,(bool *)this_01,(QTransform *)this_00);
      if (*(int *)(local_104 + 0xc) != *(int *)(local_104 + 8)) {
        iVar19 = *(int *)(local_104 + 0xc) - *(int *)(local_104 + 8);
        FUN_419609da((QRegion *)&local_104);
        iVar4 = local_104 + 0x10 + *(int *)(local_104 + 8) * 4;
        pQVar10 = (QStyleOptionGraphicsItem *)
                  QGraphicsViewPrivate::allocStyleOptionsArray(this_01,iVar19);
        for (iVar14 = 0; iVar14 < iVar19; iVar14 = iVar14 + 1) {
          pQVar17 = *(QTransform **)(iVar4 + iVar14 * 4);
          this_02 = *(QGraphicsItemPrivate **)(pQVar17 + 4);
          QGraphicsItemPrivate::initStyleOption
                    (this_02,pQVar10 + iVar14 * 0x5c,(QTransform *)aQStack_c0,this_00,false);
          QGraphicsItemPrivate::effectiveBoundingRect
                    (*(QGraphicsItemPrivate **)(pQVar17 + 4),(QGraphicsItem *)0x0);
          local_f0 = extraout_s0_01;
          local_ec = extraout_s1_01;
          local_e8 = extraout_s2_01;
          local_e4 = extraout_s3_01;
          if (extraout_s2_01 == 0.0) {
            local_f0 = extraout_s0_01 - 1e-05;
            local_ec = extraout_s1_01 + 0.0;
            local_e8 = extraout_s2_01 + 2e-05;
            local_e4 = extraout_s3_01 + 0.0;
          }
          if (local_e4 == 0.0) {
            local_f0 = local_f0 + 0.0;
            local_ec = local_ec - 1e-05;
            local_e8 = local_e8 + 0.0;
            local_e4 = local_e4 + 2e-05;
          }
          local_d0 = extraout_s0_01;
          local_cc = extraout_s1_01;
          local_c8 = extraout_s2_01;
          local_c4 = extraout_s3_01;
          iVar11 = FUN_4195f968(this_02);
          if (iVar11 == 0) {
            QGraphicsItem::sceneTransform();
            QTransform::operator=((QTransform *)&local_94,(QTransform *)&local_68);
            if (iVar1 != 0) {
              QTransform::operator*=((QTransform *)&local_94,(QTransform *)aQStack_c0);
            }
          }
          else {
            QGraphicsItem::deviceTransform((QGraphicsItem *)&local_68,pQVar17);
            QTransform::operator=((QTransform *)&local_94,(QTransform *)&local_68);
          }
          QTransform::mapRect((QRectF *)&local_94);
          local_e0 = extraout_s0_02;
          local_dc = extraout_s1_02;
          local_d8 = extraout_s2_02;
          local_d4 = extraout_s3_02;
          FUN_418910dc(&local_68,&local_e0);
          FUN_4197cd88(this_02 + 0x28,this_01 + 0x150,&local_68);
        }
        pQVar20 = pQVar10;
        (**(code **)(*(int *)this + 0xe0))(this,aQStack_108,iVar19,iVar4,pQVar10);
        QGraphicsViewPrivate::freeStyleOptionsArray(this_01,pQVar10);
      }
      FUN_4195fe68(&local_104);
    }
    (**(code **)(*(int *)this + 0xdc))
              (this,aQStack_108,&local_100,*(code **)(*(int *)this + 0xdc),pQVar20);
    if (this_01[0x2b4] != (QGraphicsViewPrivate)0x0) {
      iVar1 = FUN_41876a38(this_01 + 0x2a4);
      if (iVar1 == 0) {
        QPainter::restore();
        QStyleOptionRubberBand::QStyleOptionRubberBand((QStyleOptionRubberBand *)&local_68);
        pQVar5 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
        QStyleOption::init((QStyleOption *)&local_68,pQVar5);
        local_58 = *(undefined4 *)(this_01 + 0x2a4);
        local_54 = *(int *)(this_01 + 0x2a8);
        uStack_50 = *(undefined4 *)(this_01 + 0x2ac);
        uStack_4c = *(undefined4 *)(this_01 + 0x2b0);
        local_38 = 1;
        QStyleHintReturnMask::QStyleHintReturnMask((QStyleHintReturnMask *)&local_94);
        pQVar5 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
        piVar9 = (int *)QWidget::style(pQVar5);
        pcVar18 = *(code **)(*piVar9 + 0x78);
        uVar3 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
        iVar1 = (*pcVar18)(piVar9,0x36,(QPixmap *)&local_68,uVar3,(QStyleHintReturnMask *)&local_94)
        ;
        if (iVar1 != 0) {
          QPainter::setClipRegion(aQStack_108,&local_8c,2);
        }
        pQVar5 = (QWidget *)QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
        piVar9 = (int *)QWidget::style(pQVar5);
        pcVar18 = *(code **)(*piVar9 + 0x5c);
        uVar3 = QAbstractScrollArea::viewport((QAbstractScrollArea *)this);
        (*pcVar18)(piVar9,0x1d,(QStyleOption *)&local_68,aQStack_108,uVar3);
        QStyleHintReturnMask::~QStyleHintReturnMask((QStyleHintReturnMask *)&local_94);
        QStyleOption::~QStyleOption((QStyleOption *)&local_68);
      }
    }
    QPainter::end();
    iVar1 = FUN_4186e0fe(pQVar15);
    *(byte *)(*(int *)(iVar1 + 4) + 0x69) = *(byte *)(*(int *)(iVar1 + 4) + 0x69) | 0x40;
    QPainter::~QPainter(aQStack_108);
  }
  return;
}
