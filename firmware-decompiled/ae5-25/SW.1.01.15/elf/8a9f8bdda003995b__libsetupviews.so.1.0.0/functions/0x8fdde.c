// 功能：SetupFilterArea：处理重绘事件。
// 名称：paintEvent
// 地址：0x8fdde
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::paintEvent(QPaintEvent*) */

void SetupFilterArea::paintEvent(QPaintEvent *param_1)

{
  QPen *pQVar1;
  float *pfVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  QPainter aQStack_48 [4];
  QPen aQStack_44 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;

  QPainter::QPainter(aQStack_48,(QPaintDevice *)(param_1 + 8));
  pQVar1 = (QPen *)QPainter::pen();
  QPen::QPen(aQStack_44,pQVar1);
  QPen::setWidth((int)aQStack_44);
  QColor::setRgb((int)&local_40,0x5e,0x59,0x52);
  QPen::setColor((QColor *)aQStack_44);
  QPainter::setPen((QPen *)aQStack_48);
  iVar3 = *(int *)(*(int *)(param_1 + 0x68) + 0xc) - *(int *)(*(int *)(param_1 + 0x68) + 8);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    pfVar2 = (float *)QList<int>::at((QList<int> *)(param_1 + 0x68),iVar3);
    local_34 = (float)((*(int *)(*(int *)(param_1 + 0x14) + 0x1c) -
                       *(int *)(*(int *)(param_1 + 0x14) + 0x14)) + 1);
    local_40 = *pfVar2;
    local_3c = 0.0;
    local_38 = local_40;
    QPainter::drawLines((QLine *)aQStack_48,(int)&local_40);
  }
  if (*(int *)(param_1 + 0x30) != 2) {
    QPen::setWidth((int)aQStack_44);
    QColor::setRgb((int)&local_40,0x41,0xd4,0xea);
    QPen::setColor((QColor *)aQStack_44);
    QPainter::setPen((QPen *)aQStack_48);
    iVar3 = QWidget::x();
    fVar6 = (float)VectorSignedToFloat(iVar3 + ((*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x14)
                                                         + 0x18) -
                                                *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x14) +
                                                        0x10)) + 1) / 2,(byte)(in_fpscr >> 0x16) & 3
                                      );
    iVar3 = QWidget::y();
    fVar7 = (float)VectorSignedToFloat(iVar3 + ((*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x14)
                                                         + 0x1c) -
                                                *(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x14) +
                                                        0x14)) + 1) / 2,(byte)(in_fpscr >> 0x16) & 3
                                      );
    fVar5 = (float)VectorSignedToFloat((*(int *)(*(int *)(param_1 + 0x14) + 0x1c) -
                                       *(int *)(*(int *)(param_1 + 0x14) + 0x14)) + 1,
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar4 = (float)VectorSignedToFloat((int)((fVar5 - fVar7) / *(float *)(param_1 + 0x38)),
                                       (byte)(in_fpscr >> 0x16) & 3);
    if (*(int *)(param_1 + 0x30) == 0) {
      fVar4 = fVar6 + fVar4;
    }
    else {
      fVar4 = fVar6 - fVar4;
    }
    *(float *)(param_1 + 0x50) = fVar4;
    *(float *)(param_1 + 0x54) = fVar5;
    QPainter::setRenderHint(aQStack_48,1);
    local_40 = fVar6;
    local_3c = fVar7;
    local_38 = fVar4;
    local_34 = fVar5;
    QPainter::drawLines((QLineF *)aQStack_48,(int)&local_40);
  }
  QPainter::end();
  QPen::~QPen(aQStack_44);
  QPainter::~QPainter(aQStack_48);
  return;
}
