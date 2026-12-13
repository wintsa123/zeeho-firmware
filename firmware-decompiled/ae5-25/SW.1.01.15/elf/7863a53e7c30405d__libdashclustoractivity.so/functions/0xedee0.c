// 功能：基础主题 viewUpdateTemperature 中可见显示图形项、隐藏图形项、写入图形文本，间接调用目标待核。
// 名称：viewUpdateTemperature
// 地址：0xedee0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::viewUpdateTemperature(QString) */

void __thiscall BaseTheme::viewUpdateTemperature(BaseTheme *this,QString *param_2)

{
  int iVar1;
  QString *pQVar2;
  float fVar3;
  float extraout_s2;
  float extraout_s2_00;
  QString aQStack_44 [4];
  float local_40 [2];
  float local_38;

  if (*(int *)(this + 0xfc) != 0) {
    iVar1 = QString::operator==(param_2,"-40");
    if (iVar1 == 0) {
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0xfc) + 8));
    }
    else {
      QGraphicsItem::hide((QGraphicsItem *)(*(int *)(this + 0xfc) + 8));
    }
    fVar3 = (float)QGraphicsItem::pos();
    local_40[0] = fVar3;
    local_40[0] = (float)(**(code **)(**(int **)(this + 0xfc) + 0x30))();
    pQVar2 = *(QString **)(this + 0xfc);
    local_38 = extraout_s2;
    if (*(int *)(this + 0x1c0) == 0) {
      QString::QString(aQStack_44,&DAT_00191058);
      QString::arg((QString *)local_40,aQStack_44,param_2,0,0x20);
      QGraphicsTextItem::setPlainText(pQVar2);
    }
    else {
      QString::QString(aQStack_44,&DAT_0019105e);
      QString::arg((QString *)local_40,aQStack_44,param_2,0,0x20);
      QGraphicsTextItem::setPlainText(pQVar2);
    }
    QString::~QString((QString *)local_40);
    QString::~QString(aQStack_44);
    local_40[0] = (float)(**(code **)(**(int **)(this + 0xfc) + 0x30))();
    fVar3 = (fVar3 + extraout_s2) - extraout_s2_00;
    local_38 = extraout_s2_00;
    QGraphicsItem::setX(fVar3);
    iVar1 = QGraphicsItem::isVisible();
    if (iVar1 != 0) {
      QGraphicsItem::setX(fVar3 - 60.0);
    }
  }
  return;
}
